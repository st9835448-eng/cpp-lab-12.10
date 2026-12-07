#include <iostream>

int main() {
    constexpr int rows = 3;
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

    long long mainSum = 0, secondarySum = 0;
    for (int i = 0; i < rows; ++i) {
        mainSum += matrix[i][i];
        secondarySum += matrix[i][cols - 1 - i];
    }
    std::cout << "Main diagonal: " << mainSum << '\n'
              << "Secondary diagonal: " << secondarySum << '\n'
              << "Both (center counted once): "
              << mainSum + secondarySum - matrix[1][1] << '\n';
}
