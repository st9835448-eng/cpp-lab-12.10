#include <iostream>

int main() {
    constexpr int rows = 6;
    constexpr int cols = 4;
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
        int evenCount = 0;
        for (int row = 0; row < rows; ++row) {
            if (matrix[row][col] % 2 == 0) ++evenCount;
        }
        std::cout << "Column " << col + 1 << ": " << evenCount << '\n';
    }
}
