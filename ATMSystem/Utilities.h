#pragma once

#include <iostream>
#include <vector>
using namespace std;

namespace utilities {
    int GenerateRandom(int, int);

    string Tab(short);

    string Divider(short);

    vector <string> SplitString(string text, const string & = " ");

    string Replace(string message, const string&, const string&);

    void PrintScreenHeader(const string&);
}