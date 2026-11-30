#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    int st = 0, end = strlen(str)-1 ;
    
    while(st < end) {
        swap(str[st], str[end]);
        st++;
        end--;
    }
    cout << str << endl;
    return 0;
}