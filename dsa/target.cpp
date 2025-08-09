#include <iostream>
#include <vector>
using namespace std;

bool targetSumPair(vector<int>& arr, int target) {
    int left = 0;
    int right = arr.size() - 1;

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            cout << "Pair found: " << arr[left] << " + " << arr[right] << " = " << target << endl;
            return true; // return false if you want to continue finding other pairs
        }
        else if (sum < target) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << "No pair found with sum " << target << endl;
    return false;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 6, 8, 9}; // Sorted array
    int target = 10;

    targetSumPair(arr, target);

    return 0;
}
