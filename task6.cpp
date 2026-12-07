#include <iostream>

int main() {
    constexpr int rows = 4;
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

    int bestRow = 0, bestCol = 0;
    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            if (matrix[row][col] < matrix[bestRow][bestCol]) {
                bestRow = row;
                bestCol = col;
            }
        }
    }
    std::cout << "Minimum: " << matrix[bestRow][bestCol] << '\n'
              << "Row: " << bestRow + 1 << '\n'
              << "Column: " << bestCol + 1 << '\n'
              << "Position: " << bestRow * cols + bestCol + 1 << '\n';
}
