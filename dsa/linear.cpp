#include <iostream>
#include <utility>  // for std::pair

using namespace std;

// Function returns a pair of indices (row, col)
pair<int, int> linearSearch(int mat[][3], int rows, int cols, int key) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (mat[i][j] == key) {
                return make_pair(i, j);  // key found
            }
        }
    }
    return make_pair(-1, -1);  // key not found
}

int main() {
    int matrix[4][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12}
    };
    int rows = 4;
    int cols = 3;

    int key = 8;
    pair<int, int> result = linearSearch(matrix, rows, cols, key);
    //cout<<result;

    //if (result.first != -1) {
      cout << "Key found at index: (" << result.first << ", " << result.second << ")" << endl;
    //} else {
      //  cout << "Key not found" << endl;
    //}

    return 0;
}
