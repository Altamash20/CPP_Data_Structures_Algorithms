// print characters of a string

#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[100];

    cout << "enter character array : ";
    cin.getline(str, 100);

    for(char ch : str) {
        cout << ch << " ";  // also gives garbage values since size declared is 100 
    }
    cout << endl;

    return 0;
}
