#include <iostream>

const int MAX_LEN = 80;

int length(const char* s) {
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    return len;
}

bool isValid(const char* s) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != '0' && s[i] != '1' && s[i] != ' ') {
            return false;
        }
    }
    return true;
}

bool findShortestGroup(const char* s, char* result) {
    int n = length(s);
    int bestLen = 0;
    int bestStart = 0;

    int i = 0;
    while (i < n) {
        if (s[i] == ' ') {
            i++;
            continue;
        }
        int start = i;
        while (i < n && s[i] != ' ') {
            i++;
        }
        int len = i - start;
        if (bestLen == 0 || len < bestLen) {
            bestLen = len;
            bestStart = start;
        }
    }

    if (bestLen == 0) {
        return false;
    }

    for (int k = 0; k < bestLen; k++) {
        result[k] = s[bestStart + k];
    }
    result[bestLen] = '\0';
    return true;
}

int main() {
    char text[MAX_LEN + 1];
    char shortest[MAX_LEN + 1];

    std::cout << "Input a string of groups of 0 and 1 separated by spaces (max "
              << MAX_LEN << " chars):\n";
    std::cin.getline(text, MAX_LEN + 1);

    if (std::cin.fail()) {
        std::cout << "Error: string is longer than " << MAX_LEN << " characters\n";
        return 1;
    }

    if (!isValid(text)) {
        std::cout << "Error: only 0, 1 and spaces are allowed\n";
        return 1;
    }

    std::cout << "Source text: " << text << "\n";

    if (findShortestGroup(text, shortest)) {
        std::cout << "Shortest group: " << shortest << "\n";
    } else {
        std::cout << "No groups found\n";
    }

    return 0;
}
