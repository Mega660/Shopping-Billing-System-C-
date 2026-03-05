#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>

using namespace std;

// ================= PRODUCT CLASS =================
class Product {
public:
    string id;
    string name;
    double price;
    int stock;

    Product() {}
    Product(string i, string n, double p, int s) : id(i), name(n), price(p), stock(s) {}

    string toFileString() const {
        return id + "," + name + "," + to_string(price) + "," + to_string(stock);
    }
};

// ================= CART ITEM CLASS =================
class CartItem {
public:
    string id;
    string name;
    double price;
    int quantity;

    CartItem(string i, string n, double p, int q) : id(i), name(n), price(p), quantity(q) {}
};

// ================= FILE FUNCTIONS =================
void saveProducts(const vector<Product>& products) {
    ofstream file("products.txt");
    for (const auto& p : products) {
        file << p.toFileString() << endl;
    }
}

void loadProducts(vector<Product>& products) {
    ifstream file("products.txt");
    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        string id, name, priceStr, stockStr;
        getline(ss, id, ',');
        getline(ss, name, ',');
        getline(ss, priceStr, ',');
        getline(ss, stockStr, ',');
        products.push_back(Product(id, name, stod(priceStr), stoi(stockStr)));
    }
}

// ================= MAIN FUNCTION =================
int main() {
    vector<Product> products;
    vector<CartItem> cart;

    loadProducts(products);

    int choice;
    do {
        cout << "\n=== SHOPPING / BILLING SYSTEM ===\n";
        cout << "1. Add Product to Catalog\n";
        cout << "2. View Products\n";
        cout << "3. Add to Cart\n";
        cout << "4. View Cart\n";
        cout << "5. Checkout\n";
        cout << "6. Exit\n";
        cout << "Choose option: ";
        cin >> choice;

        if (choice == 1) {
            string id, name;
            double price;
            int stock;
            cout << "Enter Product ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter Product Name: ";
            getline(cin, name);
            cout << "Enter Price: ";
            cin >> price;
            cout << "Enter Stock Quantity: ";
            cin >> stock;

            products.push_back(Product(id, name, price, stock));
            saveProducts(products);
            cout << "Product added successfully.\n";
        }
        else if (choice == 2) {
            cout << "\n--- Product Catalog ---\n";
            for (auto& p : products) {
                cout << "ID: " << p.id << " | Name: " << p.name 
                     << " | Price: $" << fixed << setprecision(2) << p.price
                     << " | Stock: " << p.stock << endl;
            }
        }
        else if (choice == 3) {
            string pid;
            int quantity;
            cout << "Enter Product ID to add to cart: ";
            cin >> pid;
            cout << "Enter Quantity: ";
            cin >> quantity;

            bool found = false;
            for (auto& p : products) {
                if (p.id == pid) {
                    if (quantity <= p.stock) {
                        cart.push_back(CartItem(p.id, p.name, p.price, quantity));
                        p.stock -= quantity;
                        saveProducts(products);
                        cout << quantity << " x " << p.name << " added to cart.\n";
                    } else {
                        cout << "Insufficient stock!\n";
                    }
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Product not found!\n";
        }
        else if (choice == 4) {
            cout << "\n--- Shopping Cart ---\n";
            double total = 0;
            for (auto& c : cart) {
                double subtotal = c.price * c.quantity;
                cout << c.name << " x " << c.quantity << " = $" << fixed << setprecision(2) << subtotal << endl;
                total += subtotal;
            }
            cout << "Total: $" << total << endl;
        }
        else if (choice == 5) {
            if (cart.empty()) {
                cout << "Cart is empty!\n";
            } else {
                string customer;
                cout << "Enter Customer Name: ";
                cin.ignore();
                getline(cin, customer);

                double total = 0;
                cout << "\n--- Invoice for " << customer << " ---\n";
                for (auto& c : cart) {
                    double subtotal = c.price * c.quantity;
                    cout << c.name << " x " << c.quantity << " = $" << fixed << setprecision(2) << subtotal << endl;
                    total += subtotal;
                }
                cout << "Total Bill: $" << total << endl;

                cart.clear();
                cout << "Checkout complete! Cart cleared.\n";
            }
        }

    } while (choice != 6);

    cout << "Exiting Shopping / Billing System...\n";
    return 0;
}