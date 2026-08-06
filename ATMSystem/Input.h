#pragma once

#include <iostream>

using namespace std;

namespace input {
    int ReadInt(const string&);

    short ReadShort(const string&);

    long long int ReadLongInt(const string&);

    float ReadFloat(const string&);

    double ReadDouble(const string&);

    int ReadPositiveInt(const string&);

    int ReadNumberInRange(const string&, int, int);

    short ReadNumberInRange(const string&, short, short);

    float ReadNumberInRange(const string&, float, float);

    double ReadNumberInRange(const string&, double, double);

    string ReadString(const string&);

    char ReadChar(const string&);
}
