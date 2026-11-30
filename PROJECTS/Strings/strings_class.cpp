// Strings -> A pre-built class in C++ S.T.L.

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str; // no need to specify size
    str = "C++";
    cout << str << endl;

    str = "hello everyone!";    /* reassigned to a different value (dynamic in nature). Not 
                                   possible with character string */
    cout << str << endl;

    string str1 = "hello ";
    string str2 = "world!";
    string str3 = str1 + str2;  // concatenation
    string str4;

    cout << str3 << endl;

    cout << (str1 == str2) << endl; // comparison between two strings
    cout << (str1 < str2) << endl;  /*  output -> 1 since alphabetically hello comes 
                                        before world */
    cout << str2.length() << endl;

    cin >> str4;

    cout << "output : " << str4 << endl;
    return 0;
}