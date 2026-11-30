#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;

    getline(cin, str);  // take input strings involving whitespaces
    cout << "output : " << str << endl;
    return 0;
}