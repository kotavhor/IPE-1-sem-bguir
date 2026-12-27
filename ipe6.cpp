#include <iostream>
#include <cmath>

double calcX(double z) {
    if (z >= 1) {
        std::cout << "Condition: z >= 1, x = sin^2(z)\n";
        return std::pow(std::sin(z), 2);
    }
    std::cout << "Condition: z < 1, x = 2 + z\n";
    return 2 + z;
}

bool phi(double x, int choice, double& result) {
    switch (choice) {
        case 1:
            std::cout << "Function: phi(x) = 2*x\n";
            result = 2 * x;
            break;
        case 2:
            std::cout << "Function: phi(x) = x^2\n";
            result = std::pow(x, 2);
            break;
        case 3:
            std::cout << "Function: phi(x) = x/3\n";
            result = x / 3;
            break;
        default:
            return false;
    }
    return true;
}

int main() {
    double z, a, b;
    int choice;

    std::cout << "Input numbers z a b: ";
    std::cin >> z >> a >> b;

    double x = calcX(z);

    std::cout << "Input function\n";
    std::cout << " 1. 2*x\n";
    std::cout << " 2. x^2\n";
    std::cout << " 3. x/3\n";
    std::cout << "Input number: ";
    std::cin >> choice;

    double f;
    if (!phi(x, choice, f)) {
        std::cout << "Wrong choice\n";
        return 1;
    }

    double y = (2 * a * f + b * std::cos(std::sqrt(std::abs(x)))) / (std::pow(x, 2) + 5);

    std::cout << "x = " << x << "\n";
    std::cout << "phi(x) = " << f << "\n";
    std::cout << "y = " << y << "\n";

    return 0;
}
