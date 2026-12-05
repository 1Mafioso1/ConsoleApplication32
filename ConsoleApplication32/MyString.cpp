#include "MyString.h"

MyString::MyString() {
    str = new char[1];
    str[0] = '\0';
}

MyString::MyString(const char* text) {
    if (text == nullptr) {
        str = new char[1];
        str[0] = '\0';
        return;
    }

    int len = 0;
    while (text[len] != '\0') {
        len++;
    }

    str = new char[len + 1];

    for (int i = 0; i <= len; ++i) {
        str[i] = text[i];
    }
}

MyString::MyString(const MyString& other) {
    int len = other.Length();

    str = new char[len + 1];

    for (int i = 0; i <= len; ++i) {
        str[i] = other.str[i];
    }
}

MyString& MyString::operator=(const MyString& other) {
    if (this == &other) {
        return *this;
    }

    int len = other.Length();
    char* newStr = new char[len + 1];

    for (int i = 0; i <= len; ++i) {
        newStr[i] = other.str[i];
    }

    delete[] str;
    str = newStr;

    return *this;
}

MyString::~MyString() {
    delete[] str;
}

bool MyString::isEmpty() const {
    return str[0] == '\0';
}

const char* MyString::c_str() const {
    return str;
}

int MyString::Length() const {
    int len = 0;

    while (str[len] != '\0') {
        len++;
    }

    return len;
}

void MyString::reverse() {
    int len = Length();

    for (int i = 0; i < len / 2; ++i) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}