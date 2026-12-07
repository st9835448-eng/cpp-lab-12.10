#include <iostream>

int main() {
    constexpr int rows = 4;
    constexpr int cols = 3;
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
        int evenCount = 0;
        for (int col = 0; col < cols; ++col) {
            if (matrix[row][col] % 2 == 0) ++evenCount;
        }
        std::cout << "Row " << row + 1 << ": " << evenCount << '\n';
    }
}
