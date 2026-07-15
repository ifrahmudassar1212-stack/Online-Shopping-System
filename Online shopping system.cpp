#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

class Product
{
public:
    int id;
    string name;
    double price;


    Product(int i, string n, double p)
    {
        id = i;
        name = n;
        price = p;
    }


    void display()
    {
        cout << id << "\t"
             << name << "\t\tRs. "
             << price << endl;
    }
};


// Shopping Cart Class
class Cart
{
private:
    vector<Product> items;


public:

    void addProduct(Product p)
    {
        items.push_back(p);
        cout << "Product added to cart!\n";
    }


    void removeProduct(int id)
    {
        for(int i=0; i<items.size(); i++)
        {
            if(items[i].id == id)
            {
                items.erase(items.begin()+i);
                cout << "Product removed!\n";
                return;
            }
        }

        cout << "Product not found!\n";
    }


    void showCart()
    {
        if(items.empty())
        {
            cout << "\nCart is empty!\n";
            return;
        }


        double total = 0;


        cout << "\n===== YOUR CART =====\n";

        for(Product p : items)
        {
            p.display();
            total += p.price;
        }


        cout << "----------------------\n";
        cout << "Total Bill: Rs. "
             << total << endl;
    }



    void checkout()
    {
        if(items.empty())
        {
            cout << "Cart is empty!\n";
            return;
        }


        double total = 0;


        cout << "\n===== FINAL BILL =====\n";


        for(Product p : items)
        {
            cout << p.name
                 << " - Rs. "
                 << p.price << endl;

            total += p.price;
        }


        cout << "----------------------\n";
        cout << "Total Amount: Rs. "
             << total << endl;


        cout << "\nOrder Placed Successfully!\n";

        items.clear();
    }
};



int main()
{

    vector<Product> products =
    {
        Product(1,"Laptop",80000),
        Product(2,"Mobile",50000),
        Product(3,"Headphones",5000),
        Product(4,"Keyboard",3000),
        Product(5,"Mouse",1500)
    };


    Cart cart;


    int choice;


    do
    {
        cout << "\n====== ONLINE SHOPPING SYSTEM ======\n";

        cout << "1. View Products\n";
        cout << "2. Search Product\n";
        cout << "3. Add Product to Cart\n";
        cout << "4. Remove Product from Cart\n";
        cout << "5. View Cart\n";
        cout << "6. Checkout\n";
        cout << "7. Exit\n";


        cout << "Enter Choice: ";
        cin >> choice;



        switch(choice)
        {

        case 1:
        {
            cout << "\nID\tProduct\t\tPrice\n";

            for(Product p : products)
            {
                p.display();
            }

            break;
        }


        case 2:
        {
            string search;

            cout << "Enter product name: ";
            cin >> search;


            bool found=false;


            for(Product p : products)
            {
                if(p.name == search)
                {
                    p.display();
                    found=true;
                }
            }


            if(!found)
                cout << "Product not found!\n";


            break;
        }


        case 3:
        {
            int id;

            cout << "Enter Product ID: ";
            cin >> id;


            bool found=false;


            for(Product p : products)
            {
                if(p.id == id)
                {
                    cart.addProduct(p);
                    found=true;
                }
            }


            if(!found)
                cout<<"Invalid Product ID!\n";


            break;
        }



        case 4:
        {
            int id;

            cout<<"Enter Product ID to remove: ";
            cin>>id;

            cart.removeProduct(id);

            break;
        }



        case 5:

            cart.showCart();

            break;



        case 6:

            cart.checkout();

            break;



        case 7:

            cout<<"Thank you for shopping!\n";

            break;



        default:

            cout<<"Invalid Choice!\n";

        }


    }while(choice != 7);



    return 0;
}