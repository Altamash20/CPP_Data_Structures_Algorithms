// Time complexity -> 3 O(n) -> O(n) (ignoring constant)

#include <iostream>
#include <vector>
using namespace std;

void sortColors(vector<int>& nums, int& countZeros, int& countOnes, int& countTwos , int n){
    countZeros = 0, 
    countOnes = 0,
    countTwos = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == 0) {
            countZeros++;
        }
        else if (nums[i] == 1) {
            countOnes++;
        }
        else {
            countTwos++;
        }
    }
}

void overWrite(vector<int> &nums, int countZeros, int countOnes, int n) {  /* in this function 
    we are not updating values of countZeros, countOnes, so not using alias symbol '&' */
    for (int i = 0; i < countZeros; i++) {
        nums[i] = 0;
    }
    for (int i = countZeros; i < (countZeros + countOnes); i++) {
        nums[i] = 1;
    }
    for (int i = (countZeros + countOnes); i < n; i++) {
        nums[i] = 2;
    }
}

void printVector(vector<int> nums, int n) {
    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
}

int main() {
    vector<int> nums = {1, 1, 0, 0, 0, 2, 2};
    int n = 7;
    int countZeros, countOnes, countTwos;

    sortColors(nums, countZeros, countOnes, countTwos, n);
    overWrite(nums, countZeros, countOnes, n);
    printVector(nums, n);


    return 0;
}