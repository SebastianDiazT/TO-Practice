#include <iostream>
#include <cmath>

class Vector2D {
private:
    double x;
    double y;

    static bool casiIgual(double a, double b, double eps = 1e-9) {
        return std::fabs(a - b) <= eps * std::max(1.0, std::max(std::fabs(a), std::fabs(b)));
    }

public:
    Vector2D(double x = 0.0, double y = 0.0) : x(x), y(y) {}

    Vector2D operator+(const Vector2D& otro) const {
        return Vector2D(this->x + otro.x, this->y + otro.y);
    }

    bool operator==(const Vector2D& otro) const {
        return casiIgual(this->x, otro.x) && casiIgual(this->y, otro.y);
    }
    bool operator!=(const Vector2D& otro) const {
        return !(*this == otro);
    }

    void mostrar() const {
        std::cout << "(" << x << ", " << y << ")";
    }
};

int main() {
    Vector2D a(2.0, 3.5);
    Vector2D b(1.5, -4.0);
    Vector2D c = a + b;

    std::cout << "a = "; a.mostrar(); std::cout << "\n";
    std::cout << "b = "; b.mostrar(); std::cout << "\n";
    std::cout << "a + b = "; c.mostrar(); std::cout << "\n";

    Vector2D d(3.5, -0.5);
    std::cout << "c == d ? " << (c == d ? "true" : "false") << "\n";

    Vector2D e(3.5 + 1e-10, -0.5 - 5e-10); // casi igual a d (por redondeo)
    std::cout << "d == e ? " << (d == e ? "true" : "false") << "\n";

    return 0;
}
