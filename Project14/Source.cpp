#include<iostream>
using namespace std;
#include"MyString.h"
int main() {
    MyString s1;
    MyString s2((char*)"Hello");
    MyString s3(10);

    cout << "s1: \"" << s1.getStr() << "\"\n";
    cout << "s2: \"" << s2.getStr() << "\"\n";
    cout << "s3: \"" << s3.getStr() << "\"\n";

    cout << "Count objects: " << MyString::getCounter() << endl;

    s3.setStr("Test string");
    cout << "s3 after setStr: \"" << s3.getStr() << "\"\n";

    cout << "Count objects finish: " << MyString::getCounter() << endl;
	return 0;
}