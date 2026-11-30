// Character arrays

#include <iostream>
#include <cstring>
using namespace std;

int main() {

    // char ch[] = {'a', 'b', 'c'}; // character array
    char ch[] = {'a', 'b', 'c', '\0'}; // now a valid string 
    char str[] = "programming"; // string literals ,i.e., value of a string cannot be changed
    char str1[100];
    char str2[50]; 

    cout << ch << endl;
    cout << strlen(ch) << endl; /* null character "\0" gets ignored while calculating 
                                   length of a string */
    cout << str[3] << endl;
    cout << str[8] << endl;
    cout << str[11] << endl;    // nothing printed as idx 12 point to NULL character

    // cin >> str1;    // take input string but ignore word after white space
    cin.getline(str1, 100);
    cout << "output: " << str1 << endl;
    
    cin.getline(str2, 50, '&'); // we have used '&' as delimiter
    cout << "output2: " << str2 << endl;

    return 0;
}