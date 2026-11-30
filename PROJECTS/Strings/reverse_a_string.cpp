#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str = "DSA Class";

    reverse(str.begin(), str.end());    // iterator
    cout << str << endl;
    return 0;
}