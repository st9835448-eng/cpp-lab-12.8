// Введіть кількість елементів, потім самі числа.
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    int size;
    if (!(std::cin >> size) || size < 1) {
        std::cerr << "Expected a positive array size.\n";
        return 1;
    }

    std::vector<int> values(size);
    for (int& value : values) {
        if (!(std::cin >> value)) {
            std::cerr << "Missing or invalid element.\n";
            return 1;
        }
    }

    const auto firstMax = std::max_element(values.begin(), values.end());
    for (auto it = values.begin(); it != firstMax; ++it) {
        if (*it < 0) *it = 0;
    }

    std::cout << "Result:";
    for (int value : values) std::cout << ' ' << value;
    std::cout << '\n';
}
