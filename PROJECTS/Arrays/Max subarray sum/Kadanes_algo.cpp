// Time complexity of Kadane's algo followed here is O(n)
/* Kadane's algo is type of Dynamic Programming Algorithm. In such algorithms, we divide a 
bigger problem to a smaller problem and solve it. For example here we start finding sum as -> 
3, then (3+(-4)), then (3+(-4)+5) and so on. */ 

#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int n = 7;  

    int currSum = 0;
    int maxSum = INT_MIN;

    for(int val : arr) {
        currSum += val;
        maxSum = max(currSum, maxSum);

        if (currSum < 0) {  /* the reset of currSum is after calculating maxSum and 
            it is decided keeping in mind the edge case/corner case when all elements
            of array are negative. It that case max subarray sum will be a negative value,
            but if we reset currSum = 0 before max(currSum, max) maximum sum comes out to
            be 0 which is not true. Then our code will not pass edge case */  
            currSum = 0;
        }
    }

    cout << "max subarray sum = " << maxSum << endl;

    return 0;
}