#include <iostream>
#include <bitset>

std::bitset<4> to4BitBinary(int num) {
    const int BITS = 4;
    int masked = num & ((1 << BITS) - 1);
    return std::bitset<BITS>(masked);
}

int main() {
    int num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    std::cout << "4-bit binary: " << to4BitBinary(num) << std::endl;
    return 0;
}
