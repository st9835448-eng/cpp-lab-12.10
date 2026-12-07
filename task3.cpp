#include <iostream>

int main() {
    constexpr int rows = 5;
    constexpr int cols = 7;
    int matrix[rows][cols];
    std::cout << "Enter " << rows << " rows of " << cols << " integers:\n";
    for (auto& row : matrix) {
        for (int& value : row) {
            if (!(std::cin >> value)) {
                std::cerr << "Expected an integer for each element.\n";
                return 1;
            }
        }
    }

    for (int row = 0; row < rows; ++row) {
        long long sum = 0;
        for (int col = 0; col < cols; ++col) {
            sum += matrix[row][col];
        }
        std::cout << "Row " << row + 1 << ": " << sum << '\n';
    }
}
