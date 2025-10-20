#include <iostream>
#include <vector>
#include <algorithm>
#include "Product.h"

int main()
{
    std::vector<Product> products = {
        Product("Arroz", 5.50f, 10),
        Product("Leche", 3.80f, 6),
        Product("Pan", 2.20f, 12),
        Product("Huevos", 8.50f, 2)};

    std::cout << "=== Lista de Productos ===" << std::endl;
    for (const auto &p : products)
    {
        p.showInfo();
    }

    // Example of inline function (discount)
    float discounted = calculateDiscount(10.0f, 15);
    std::cout << "\nPrecio con 15% de descuento aplicado a S/10.00: S/"
              << discounted << std::endl;

    // Example of friend function (compare prices)
    std::cout << "\nComparando precios entre Arroz y Leche:" << std::endl;
    if (comparePrice(products[0], products[1]))
        std::cout << products[0].getName() << " es más barato que " << products[1].getName() << std::endl;
    else
        std::cout << products[1].getName() << " es más barato que " << products[0].getName() << std::endl;

    // Example of operator +
    Product combined = products[2] + products[3];
    std::cout << "\nProducto combinado (Pan + Huevos):" << std::endl;
    combined.showInfo();

    // Example of lambda: filter products by price > 5
    std::cout << "\nProductos con precio mayor a S/5.00:" << std::endl;
    std::for_each(products.begin(), products.end(), [](const Product &p)
                  {
        if (p.getPrice() > 5.00f)
            std::cout << p << std::endl; });

    std::cout << "\n=== Fin del Sistema de Productos ===" << std::endl;
    return 0;
}
