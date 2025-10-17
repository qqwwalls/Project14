#pragma once
#include <cstring> 
class MyString
{
private: 
	size_t size;
	char* str;
	static int counter;
public:
	MyString();
	MyString(char*str);
	MyString(size_t size);
	~MyString();
	size_t getSize() const;
	const char* getStr() const;
	static int getCounter();

	void setStr(const char* newStr);

};

