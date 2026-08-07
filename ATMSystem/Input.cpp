
#include <iostream>
#include "input.h"
#include <string>
using namespace std;

namespace input {
    int ReadInt(const string& message) {
        int number = 0;

        cout << message;
        cin >> number;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << " Invalid Input. Please Enter A Number : ";
            cin >> number;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return number;
    }

    short ReadShort(const string& message) {
        short number = 0;

        cout << message;
        cin >> number;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << " Invalid Input. Please Enter A Number : ";
            cin >> number;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return number;
    }

    long long ReadLongInt(const string& message) {
        long long number = 0;

        cout << message;
        cin >> number;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << " Invalid Input. Please Enter A Number : ";
            cin >> number;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return number;
    }

    float ReadFloat(const string& message) {
        float number = 0;

        cout << message;
        cin >> number;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << " Invalid Input. Please Enter A Number : ";
            cin >> number;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return number;
    }

    double ReadDouble(const string& message) {
        double number = 0;

        cout << message;
        cin >> number;

        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << " Invalid Input. Please Enter A Number : ";
            cin >> number;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return number;
    }

    int ReadPositiveInt(const string& message) {
        int number = 0;
        do
        {
            number = ReadInt(message);

        } while (number <= 0);

        return number;
    }

    int ReadNumberInRange(const string& message, int from, int to) {
        int number = 0;

        do
        {
            number = ReadInt(message);

            if ((number < from) || (number > to)) {
                cout << " Invalid Input!\n\n";
            }

        } while ((number < from) || (number > to));

        return number;
    }

    short ReadNumberInRange(const string& message, short from, short to) {
        short number = 0;

        do
        {
            number = ReadShort(message);

            if ((number < from) || (number > to)) {
                cout << " Invalid Input!\n\n";
            }

        } while ((number < from) || (number > to));

        return number;
    }

    float ReadNumberInRange(const string& message, float from, float to) {
        float number = 0;

        do
        {
            number = ReadFloat(message);

            if ((number < from) || (number > to)) {
                cout << " Invalid Input!\n\n";
            }

        } while ((number < from) || (number > to));

        return number;
    }

    double ReadNumberInRange(const string& message, double from, double to) {
        double number = 0;

        do
        {
            number = ReadDouble(message);

            if ((number < from) || (number > to)) {
                cout << " Invalid Input!\n\n";
            }

        } while ((number < from) || (number > to));

        return number;
    }

    string ReadString(const string& message) {
        string str = "";

        cout << message;
        //cin.ignore(1, '\n');
        //cin >> ws;
        getline(cin, str);

        return str;
    }

    char ReadChar(const string& message) {
        char chr = ' ';

        cout << message;
        cin >> chr;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        return chr;
    }
}