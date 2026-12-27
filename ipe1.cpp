#include <iostream>

int main() {
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int k;

    std::cout << "Input k (1.." << MAX_SIZE << "): ";
    std::cin >> k;

    if (k < 1 || k > MAX_SIZE) {
        std::cout << "Error: k must be from 1 to " << MAX_SIZE << "\n";
        return 1;
    }

    for (int i = 0; i < k; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }

    std::cout << "Original array:\n";
    for (int i = 0; i < k; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";

    for (int i = 0; i < k / 2; i++) {
        int tmp = arr[i];
        arr[i] = arr[k - 1 - i];
        arr[k - 1 - i] = tmp;
    }

    std::cout << "Reversed array:\n";
    for (int i = 0; i < k; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";

    return 0;
}
