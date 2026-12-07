#include <iostream>

int main() {
    constexpr int rows = 4;
    constexpr int cols = 6;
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

    for (int col = 0; col < cols; ++col) {
        long long sum = 0;
        for (int row = 0; row < rows; ++row) {
            sum += matrix[row][col];
        }
        std::cout << "Column " << col + 1 << ": " << sum << '\n';
    }
}
