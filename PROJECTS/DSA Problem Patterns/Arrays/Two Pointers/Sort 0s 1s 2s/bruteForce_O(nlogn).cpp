#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// brute force approach // here time complexity will be O(nlogn)
void sortColors(vector<int> &nums) {    // references (alias)
    sort(nums.begin(), nums.end());
}

void printVector(vector<int> nums, int n) {
    for(int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> nums = {1, 1, 0, 0, 0, 2, 2};
    int n = 7;

    sortColors(nums);
    printVector(nums, n);

    return 0;
}