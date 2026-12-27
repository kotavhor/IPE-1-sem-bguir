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

void printMatrix(double** m, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << m[i][j] << "\t";
        }
        std::cout << "\n";
    }
}


void multiply(double** A, double** B, double** C, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            double sum = 0;
            for (int t = 0; t < n; t++) {
                sum += A[i][t] * B[t][j];
            }
            C[i][j] = sum;
        }
    }
}

int main() {
    int n, k;

    std::cout << "Input matrix size N: ";
    std::cin >> n;
    std::cout << "Input power K: ";
    std::cin >> k;

    if (n < 1 || k < 1) {
        std::cout << "Error: N and K must be positive\n";
        return 1;
    }

    double** A = createMatrix(n);
    double** R = createMatrix(n);
    double** T = createMatrix(n);

    std::cout << "Input " << n * n << " elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << "A[" << i << "][" << j << "] = ";
            std::cin >> A[i][j];
        }
    }

    std::cout << "Matrix A:\n";
    printMatrix(A, n);

    // R = A
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            R[i][j] = A[i][j];
        }
    }

    for (int step = 2; step <= k; step++) {
        multiply(R, A, T, n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                R[i][j] = T[i][j];
            }
        }
    }

    std::cout << "Matrix A^" << k << ":\n";
    printMatrix(R, n);

    deleteMatrix(A, n);
    deleteMatrix(R, n);
    deleteMatrix(T, n);

    return 0;
}
