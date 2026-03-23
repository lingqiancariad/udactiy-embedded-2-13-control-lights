#include <iostream>
#include <bitset>

int main() {
    // Initialize the register with 8 bits
    unsigned char reg = 0b11110111; // Initial state of lights: 1010010

    // TODO --> Task 1: Turn on the light corresponding to the 4th bit using bitwise OR
    unsigned char bitmask = 1 << 3;
    reg |= bitmask;

    std::cout << "Resulting state of the register: " << std::bitset<8>(reg) << std::endl;

    // TODO --> Task 2: Toggle the light corresponding to the 6th bit from ON to OFF using XOR Operator
    bitmask = 1 << 5;
    reg ^= bitmask;

    // Output the resulting state of the register
    std::cout << "Resulting state of the register: " << std::bitset<8>(reg) << std::endl;

    return 0;
}