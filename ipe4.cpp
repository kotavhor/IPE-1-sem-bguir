#include <iostream>

double** createMatrix(int n) {
    double** m = new double*[n];
    for (int i = 0; i < n; i++) {
        m[i] = new double[n];
    }
    return m;
}

void deleteMatrix(double** m, int n) {
    for (int i = 0; i < n; i++) {
        delete[] m[i];
    }
    delete[] m;
}

void fillA(double** a, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = 3 * i + j - 3;
        }
    }
}

void fillB(double** b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[i][j] = 2 * i + j - 2;
        }
    }
}

void printMatrix(double** m, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << m[i][j] << "\t";
        }
        std::cout << "\n";
    }
}

double diagonalSum(double** m, int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += m[i][i];
    }
    return sum;
}

int main() {
    int n;

    std::cout << "Input matrix size n (for example 12): ";
    std::cin >> n;

    if (n < 1) {
        std::cout << "Error: n must be positive\n";
        return 1;
    }

    double** A = createMatrix(n);
    double** B = createMatrix(n);

    fillA(A, n);
    fillB(B, n);

    std::cout << "Matrix A:\n";
    printMatrix(A, n);
    std::cout << "Sum of main diagonal of A: " << diagonalSum(A, n) << "\n\n";

    std::cout << "Matrix B:\n";
    printMatrix(B, n);
    std::cout << "Sum of main diagonal of B: " << diagonalSum(B, n) << "\n";

    deleteMatrix(A, n);
    deleteMatrix(B, n);

    return 0;
}
