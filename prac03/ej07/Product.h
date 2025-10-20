#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>

// Inline function to calculate discount
inline float calculateDiscount(float price, float discountPercent)
{
    return price - (price * (discountPercent / 100));
}

class Product
{
private:
    std::string name;
    float price;
    int quantity;

public:
    Product(const std::string &n, float p, int q);

    // Const function to show product info
    void showInfo() const;

    // Overload operator +
    Product operator+(const Product &other) const;

    // Friend function to compare prices
    friend bool comparePrice(const Product &a, const Product &b);

    // Overload << operator to print product
    friend std::ostream &operator<<(std::ostream &os, const Product &p);

    // Getters
    float getPrice() const { return price; }
    std::string getName() const { return name; }
};

#endif
