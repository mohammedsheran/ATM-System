
#include <iostream>
#include "utilities.h";
using namespace std;

namespace utilities {
    //srand((unsigned)time(NULL));
    int GenerateRandom(int from, int to) {
        return rand() % (to - from + 1) + from;
    }

    string Tab(short numberOfTabs) {
        return string(numberOfTabs, '\t');
    }

    string Divider(short length) {
        return string(length, '-');
    }

    vector <string> SplitString(string text, const string& delimiter) {
        vector <string> vString{};

        string word{};
        size_t pos{};

        while ((pos = text.find(delimiter)) != string::npos)
        {
            word = text.substr(0, pos);

            if (!word.empty())
                vString.push_back(move(word));

            text.erase(0, pos + delimiter.length());
        }

        if (!text.empty())
            vString.push_back(move(text));

        return vString;
    }
    string Replace(string message, const string& wordToReplace, const string& wordReplaceTo) {
        short position(0);

        while ((position = message.find(wordToReplace)) != string::npos)
            message = message.replace(position, wordToReplace.length(), wordReplaceTo);

        return message;
    }
}