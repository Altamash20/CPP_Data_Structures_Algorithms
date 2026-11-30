#include <iostream>
#include <cstring>
using namespace std;

int main() {

    // char ch[] = {'a', 'b', 'c'}; // character array
    char ch[] = {'a', 'b', 'c', '\0'}; // now a valid string 
    char str[] = "programming"; // string literals ,i.e., value of a string cannot be changed 

    cout << ch << endl;
    cout << strlen(ch) << endl; /* null character "\0" gets ignored while calculating 
                                   length of a string */
    cout << str[3] << endl;
    cout << str[8] << endl;
    cout << str[12] << endl;    // nothing printed as idx 12 point to NULL character
    return 0;
}