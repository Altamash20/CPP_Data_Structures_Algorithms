// Brute Force approach -> Linear search algorithm. T.C. -> O(n)
// Optimized approach -> Modified Binary search (we use this here). T.C. -> O(logn)

#include <iostream>
#include <vector>
using namespace std;

int search(vector<int> arr, int tar) {
    int st = 0, end = arr.size()-1;

    while(st<=end){
        int mid = st + (end-st)/2;
        if (arr[mid] == tar) {
            return mid;
        }

        if (arr[st]<=arr[mid]) {    // left half sorted
            if (arr[st] <= tar && tar <= arr[mid]) {
                end = mid - 1; 
            }
            else {
                st = mid + 1;
            }
        }
        else {
            if(arr[mid] <= tar && tar <= arr[end]) {
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
    }

    return -1;
}

int main() {

    vector<int> arr = {30, 50, 90, 110, 5, 10, 20};
    int tar = 5;

    cout << search(arr, tar) << endl;

    return 0;
}