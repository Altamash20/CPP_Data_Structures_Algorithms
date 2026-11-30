#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

bool isAlphaNum(char ch){
    if(ch >= '0' && ch <= '9' || 
        (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
    }
    return false;
};

int main() {
    string str = "Ac3?e3c&a";
    int st = 0, end = str.length()-1 ;
    while (st < end) {
        if(!isAlphaNum(str[st])) {
            st++;
            continue;
        }
        if(!isAlphaNum(str[end])) {
            end--;
            continue;
        }
        if(tolower(str[st]) != tolower(str[end])) {
            cout << "Not a palindrome" << endl;
            return 0;
        }
        else {
            cout << "Palindrome" << endl;
            return 0;
        }
    }

    return 0;
}