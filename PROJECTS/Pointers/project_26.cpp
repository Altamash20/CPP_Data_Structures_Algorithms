// questions on pointers

#include <iostream>
#include <vector>
using namespace std;

int main() {

    int a = 5;
    int* p = &a;
    int** q = &p;

    cout << *p << endl; // 5
    cout << **q << endl; // 5
    cout << p << endl; // addressOf 'a'
    cout << *q << endl; // addressOf 'a'

    return 0;
}