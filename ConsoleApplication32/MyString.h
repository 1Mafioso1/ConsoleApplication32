#pragma once

class MyString
{
private:
    char* str;

public:
    MyString();
    MyString(const char* text);
    MyString(const MyString& other);
    ~MyString();

    MyString& operator=(const MyString& other);

    bool isEmpty() const;
    const char* c_str() const;
    int Length() const;
    void reverse();
};