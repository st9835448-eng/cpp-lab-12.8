// Введіть 12 цілих чисел. Обидва рядки результату містять той самий масив.
#include <algorithm>
#include <array>
#include <iostream>

int main() {
    std::array<int, 12> values;
    for (int& value : values) {
        if (!(std::cin >> value)) {
            std::cerr << "Expected 12 integers.\n";
            return 1;
        }
    }

    std::sort(values.begin(), values.end());
    std::cout << "Ascending:";
    for (int value : values) std::cout << ' ' << value;
    std::cout << '\n';

    std::reverse(values.begin(), values.end());
    std::cout << "Descending:";
    for (int value : values) std::cout << ' ' << value;
    std::cout << '\n';
}
