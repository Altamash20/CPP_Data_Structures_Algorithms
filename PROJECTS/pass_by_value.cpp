// pass by value
/* variables in main function have their different address while their copy in another function
 which is call by main function, have different address. Since addresses are different, so
 changes made to the values of variable in function is not reflected in main function */

#include <iostream>
using namespace std;

int sum(int a, int b) {
    a = a + 10;     // 15
    b = b + 10;     // 14
    return a + b;   // 29
}

int main() {
    int a = 5, b = 4;
    cout << sum(a, b) << endl;  // 29

    cout << a << endl;  /* 5  (change in value of 'a' and 'b' done in sum function block
                               not reflect in main function) */
    cout << b << endl;  // 4

    return 0;
}