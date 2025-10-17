#include "MyString.h"

MyString::MyString()
{
	size = 0;
	str = new char[1];
	str[0] = '\0';
	counter++;
}
MyString::MyString(char* inputStr)
{
    if (inputStr)
    {
        size = strlen(inputStr);
        str = new char[size + 1];
        strcpy(str, inputStr);
    }
    else
    {
        size = 0;
        str = new char[1];
        str[0] = '\0';
    }
    counter++;
}
MyString::MyString(size_t s)
{
    size = s;
    str = new char[size + 1];
    for (size_t i = 0; i < size; i++)
        str[i] = '_';
    str[size] = '\0';
    counter++;
}
MyString::~MyString()
{
    delete[] str;
    counter--;
}
size_t MyString::getSize() const { return size; }
const char* MyString::getStr() const { return str; }
int MyString::getCounter() { return counter; }
void MyString::setStr(const char* newStr)
{
    delete[] str;
    if (newStr)
    {
        size = strlen(newStr);
        str = new char[size + 1];
        strcpy(str, newStr);
    }
    else
    {
        size = 0;
        str = new char[1];
        str[0] = '\0';
    }
}
int MyString::counter = 0;
