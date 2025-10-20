#include "Product.h"

// Constructor
Product::Product(const std::string &n, float p, int q)
    : name(n), price(p), quantity(q) {}

// Const function: shows product information
void Product::showInfo() const
{
    std::cout << "Producto: " << name << "\n"
              << "Precio: S/" << price << "\n"
              << "Cantidad: " << quantity << "\n";
}

// Operator + : combines products (adds prices and quantities)
Product Product::operator+(const Product &other) const
{
    std::string combinedName = name + " y " + other.name;
    float combinedPrice = price + other.price;
    int combinedQuantity = quantity + other.quantity;
    return Product(combinedName, combinedPrice, combinedQuantity);
}

// Friend function: compares prices
bool comparePrice(const Product &a, const Product &b)
{
    return a.price < b.price;
}

// Overload << operator: prints product in readable format
std::ostream &operator<<(std::ostream &os, const Product &p)
{
    os << "Producto: " << p.name
       << ", Precio: S/" << p.price
       << ", Cantidad: " << p.quantity;
    return os;
}
