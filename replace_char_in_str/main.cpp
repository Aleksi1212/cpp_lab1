#include <iostream>

using namespace std;

void replace_char_in_str(string &str, char c)
{
    for (int i = 0; i < str.length(); i++) {
        char &c_ref = str[i];
        if (c_ref == c) {
            c_ref = '_';
        }
    }
}

int main()
{
    while (true)
    {
        string str;
        cout << "Enter a string: ";
        getline(cin, str);

        string c;
        cout << "Enter a character to replace or \"stop\": ";
        getline(cin, c);

        if (c == "stop") {
            break;
        }
        if (c.length() > 1) {
            cout << "Too long" << endl;
        } else {
            replace_char_in_str(str, c[0]);
            cout << "Result: " << str << endl;
        }

    }

    return 0;
}