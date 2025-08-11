#include <iostream>
#include <limits>

int findMin(int count) {
    int num;
    int minNum = std::numeric_limits<int>::max();
    for (int i = 0; i < count; ++i) {
        std::cout << (i + 1) << ") ";
        std::cin >> num;
        if (num < minNum) minNum = num;
    }
    return minNum;
}

int findMax(int count) {
    int num;
    int maxNum = std::numeric_limits<int>::min();
    for (int i = 0; i < count; ++i) {
        std::cout << (i + 1) << ") ";
        std::cin >> num;
        if (num > maxNum) maxNum = num;
    }
    return maxNum;
}

int main() {
    int n = 10;
    std::cout << "Enter " << n << " numbers:\n";

    int minNum = std::numeric_limits<int>::max();
    int maxNum = std::numeric_limits<int>::min();
    int num;

    for (int i = 0; i < n; ++i) {
        std::cout << (i + 1) << ") ";
        std::cin >> num;
        if (num < minNum) minNum = num;
        if (num > maxNum) maxNum = num;
    }

    std::cout << "Minimal number: " << minNum << "\n";
    std::cout << "Maximal number: " << maxNum << "\n";

    return 0;
}
