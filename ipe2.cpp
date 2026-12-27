#include <iostream>

int main() {
    const int MAX = 50;
    int arr[MAX][MAX];
    int rows, cols;

    std::cout << "Input number of rows and cols (1.." << MAX << "): ";
    std::cin >> rows >> cols;

    if (rows < 1 || rows > MAX || cols < 1 || cols > MAX) {
        std::cout << "Error: size must be from 1 to " << MAX << "\n";
        return 1;
    }

    std::cout << "Input " << rows * cols << " numbers:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << "arr[" << i << "][" << j << "] = ";
            std::cin >> arr[i][j];
        }
    }

    std::cout << "Matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cout << arr[i][j] << "\t";
        }
        std::cout << "\n";
    }

    int count = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            if (arr[i][j] < 0) {
                count++;
            }
        }
    }

    std::cout << "Negative elements above the main diagonal: " << count << "\n";
    return 0;
}
