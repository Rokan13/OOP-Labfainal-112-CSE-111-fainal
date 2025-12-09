
/*Design a C++ program for an online shopping scenario using multiple inheritance.
Create three classes:

Customer → stores customer’s name and phone number

Product → stores product name and product ID

Store → stores store name and location

Then create a derived class OrderInfo that inherits from all three classes.
OrderInfo should also store quantity and order date, and include a function showOrder() to display complete order information.
In the main function, create an object of OrderInfo and display all combined details of customer, product, store, and order.*/

#include<bits/stdc++.h>
using namespace std;
class Customer{
protected:
    string name;
    string phone;
    public:
        void setCustomer(string n,string p){
        this->name=n; this->phone=p;
        }
};
 class Product{
 protected:
     string productname;
     int productid;
 public:
    void setProduct(string pn,int id){
    this->productname=pn; this->productid=id;
    }
 };
  class Store{
  protected:
      string storename;
      string location;
  public:
    void setStore(string sn,string loc){
    this->storename=sn; this->location=loc;
    }
  };

  class Orderinfo: public Customer,public Product,public Store{
  private:
      int quantity;
      string orderdate;
  public:
    void setOrder(int q,string dt){
    this->quantity=q;
    this->orderdate=dt;
    }
    void showOrder(){
    cout<<" order details\n";
    cout<<"customer name:" << this->name<<endl;
    cout<< "phone number: "<< this->phone <<endl;
    cout<<"product name :"<< this->productname<<endl;
    cout<<" product id  :" << this->productid<<endl;
    cout<<"store name   :"<<this->storename<<endl;
    cout<<"Location     :"<<this->location<<endl;
    cout<<"quantity     :"<<this->quantity<<endl;
    cout<<"order date   :"<<this->orderdate<<endl;
    }
  };

  int main()
  {
      Orderinfo order;

      order.setCustomer("mahin","01730417382");
      order.setProduct("laptop",101);
      order.setStore("tech shop", "dhaka");
      order.setOrder(2,"25-11-2025");
      order.showOrder();
  }
