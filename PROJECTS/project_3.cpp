// index of smallest and largest value in array

#include <iostream>
#include <climits>
using namespace std;

int main() {

    int arr[] = {23, -4, 6, 1, 0};

    /* in this question, we assume the first index element itself to be largest (or smallest)
    in following two cases */
    // int smallest = INT_MAX; // no need of this here
    // int largest = INT_MIN;  // no need of this here
    int size = 5;
    int smallest_idx = 0;
    int largest_idx = 0;

    for(int i = 0; i < size; i++){
        if (arr[i] < arr[smallest_idx]) {
            smallest_idx = i;
        } 
    }

    for(int i = 0; i < size; i++){
        if (arr[i] > arr[largest_idx]) {
            largest_idx = i;
        } 
    }

    cout << "index of smallest value = " << smallest_idx << endl;
    cout << "index of largest value = " << largest_idx << endl;

    return 0;
}