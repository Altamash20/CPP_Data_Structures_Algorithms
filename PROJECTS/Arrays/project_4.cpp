// using pass by reference method to modify given array

#include <iostream>
using namespace std;

void changeArr(int arr[], int size) {
    cout << "in function\n";  // to verify that this function executed first
    for(int i = 0; i < size; i++) {     // traversal of original array and not its copy
        arr[i] = 2 * arr[i];    
    }
}

int main() {
    int arr[] = {1, 2, 3};

    changeArr(arr, 3);

    cout << "in main\n";
    for(int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}