
#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <iomanip>
using namespace std;

class Product
{
public:
    int id;
    string name;
    float price;
    int stock;
    float discount;

    Product(int i, string n, float p, int s, float d)
    {
        id = i;
        name = n;
        price = p;
        stock = s;
        discount = d;
    }
};

class StockController
{
    vector<Product> products;

    void makeSale(Product &p, int quantity)
    {
        if (quantity <= 0)
        {
            cout << "Invalid quantity!\n";
            return;
        }

        if (quantity > p.stock)
        {
            cout << "Not enough stock available!\n";
            return;
        }

        float finalPrice = p.price - (p.price * p.discount / 100);
        float total = finalPrice * quantity;

        p.stock -= quantity;

        cout << "\nSale Successful!\n";
        cout << "Product Name: " << p.name << endl;
        cout << "Original Price: Rs. " << p.price << endl;
        cout << "Discount: " << p.discount << "%\n";
        cout << "Final Price: Rs. " << finalPrice << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Total Amount: Rs. " << total << endl;
        cout << "Remaining Stock: " << p.stock << endl;
    }

public:

    void addProduct()
    {
        int id, stock;
        string name;
        float price, discount;

        cout << "\nEnter Product ID: ";
        if (!(cin >> id))
        {
            cout << "Invalid ID!\n";
            return;
        }

        for (int i = 0; i < products.size(); i++)
        {
            if (products[i].id == id)
            {
                cout << "Product ID already exists!\n";
                return;
            }
        }

        cout << "Enter Product Name: ";
        getline(cin >> ws, name);

        cout << "Enter Price: ";
        if (!(cin >> price))
        {
            cout << "Invalid price!\n";
            return;
        }

        cout << "Enter Stock: ";
        if (!(cin >> stock))
        {
            cout << "Invalid stock!\n";
            return;
        }

        cout << "Enter Discount (%): ";
        if (!(cin >> discount))
        {
            cout << "Invalid discount!\n";
            return;
        }

        if (price <= 0 || stock < 0 || discount < 0 || discount > 100)
        {
            cout << "Invalid product details!\n";
            return;
        }

        products.push_back(Product(id, name, price, stock, discount));

        cout << "Product Added Successfully!\n";
    }

    void displayProducts()
    {
        if (products.empty())
        {
            cout << "\nNo Products Available!\n";
            return;
        }

        cout << "\n========== PRODUCT LIST ==========\n";

        cout << fixed << setprecision(2);

        for (int i = 0; i < products.size(); i++)
        {
            cout << "\nProduct ID: " << products[i].id << endl;
            cout << "Product Name: " << products[i].name << endl;
            cout << "Price: Rs. " << products[i].price << endl;
            cout << "Available Stock: " << products[i].stock << endl;
            cout << "Discount: " << products[i].discount << "%\n";
            cout << "----------------------------------\n";
        }
    }

    void sellProduct(int id, int quantity)
    {
        for (int i = 0; i < products.size(); i++)
        {
            if (products[i].id == id)
            {
                makeSale(products[i], quantity);
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    void sellProduct(string name, int quantity)
    {
        for (int i = 0; i < products.size(); i++)
        {
            if (products[i].name == name)
            {
                makeSale(products[i], quantity);
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    void restockProduct(int id, int quantity)
    {
        for (int i = 0; i < products.size(); i++)
        {
            if (products[i].id == id)
            {
                if (quantity <= 0)
                {
                    cout << "Invalid Quantity!\n";
                    return;
                }

                products[i].stock += quantity;

                cout << "Stock Updated Successfully!\n";
                return;
            }
        }

        cout << "Product Not Found!\n";
    }

    void restockProduct(string name, int quantity)
    {
        for (int i = 0; i < products.size(); i++)
        {
            if (products[i].name == name)
            {
                if (quantity <= 0)
                {
                    cout << "Invalid Quantity!\n";
                    return;
                }

                products[i].stock += quantity;

                cout << "Stock Updated Successfully!\n";
                return;
            }
        }

        cout << "Product Not Found!\n";
    }
};

int main()
{
    StockController s;
    int choice, id, quantity;
    string name;

    while (true)
    {
        cout << "\n===== FLASH SALE STOCK CONTROLLER =====\n";
        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Sell Product By ID\n";
        cout << "4. Sell Product By Name\n";
        cout << "5. Restock Product By ID\n";
        cout << "6. Restock Product By Name\n";
        cout << "7. Exit\n";

        cout << "\nEnter Your Choice: ";

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Please Enter a Valid Number!\n";
            continue;
        }

        switch (choice)
        {
            case 1:
                s.addProduct();
                break;

            case 2:
                cout << "\nDisplay Option Selected!\n";
                s.displayProducts();
                cout << "\nDisplay Completed!\n";
                break;

            case 3:
                cout << "Enter Product ID: ";
                if (!(cin >> id))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid ID!\n";
                    break;
                }

                cout << "Enter Quantity: ";
                if (!(cin >> quantity))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Quantity!\n";
                    break;
                }

                s.sellProduct(id, quantity);
                break;

            case 4:
                cout << "Enter Product Name: ";
                getline(cin >> ws, name);

                cout << "Enter Quantity: ";
                if (!(cin >> quantity))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Quantity!\n";
                    break;
                }

                s.sellProduct(name, quantity);
                break;

            case 5:
                cout << "Enter Product ID: ";
                if (!(cin >> id))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid ID!\n";
                    break;
                }

                cout << "Enter Quantity: ";
                if (!(cin >> quantity))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Quantity!\n";
                    break;
                }

                s.restockProduct(id, quantity);
                break;

            case 6:
                cout << "Enter Product Name: ";
                getline(cin >> ws, name);

                cout << "Enter Quantity: ";
                if (!(cin >> quantity))
                {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Quantity!\n";
                    break;
                }

                s.restockProduct(name, quantity);
                break;

            case 7:
                cout << "Thank You For Using Flash Sale Stock Controller!\n";
                return 0;

            default:
                cout << "Invalid Choice! Try Again.\n";
        }
    }

    return 0;
}
