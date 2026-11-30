#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str = "ab55ba";
    int st = 0, end = str.length()-1;

    while(st < end) {
        if(str[st] == str[end]) {
            st++;
            end--;
        }
        else {
            cout << "Not a palindrome" << endl;
            return 0;
        }
    }
    cout << "Palindrome" << endl;

    return 0;
}