// finding length of a string using a for loop

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[] = "Hello Programmer!";
    int len = 0;

    for(int i = 0; i < str[i] != '\0'; i++) {
        len++;
    }

    cout << "length of string : " << len << endl;
    return 0;
}