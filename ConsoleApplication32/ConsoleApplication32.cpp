#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    MyString s1;
    MyString s2("Hello World");
    MyString s3(s2);

    cout << "Is empty: " << s1.isEmpty() << '\n';
    cout << "String: " << s2.c_str() << '\n';
    cout << "Length: " << s2.Length() << '\n';
    cout << "Copy: " << s3.c_str() << '\n';

    s1 = s2;
    cout << "Assignment: " << s1.c_str() << '\n';

    s2.reverse();

    cout << "Reverse: " << s2.c_str() << '\n';
    cout << "Copy: " << s3.c_str() << '\n';
    cout << "Assignment: " << s1.c_str() << '\n';

    return 0;
}