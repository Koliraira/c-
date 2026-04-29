/*Колеснева Ирина, лаб 1.2, вариант 14,
14.	Даны строка и подстрока. Если строка не содержит подстроку, то вставить под-строку в начало строки.*/

#include <iostream>
#include <string>

using namespace std;

string poiskstr(string &str, const string &pstr) {
    for (int i = 0; i <= str.length() - pstr.length(); ++i) {
        bool sovp = true;
        for (int j = 0; j < pstr.length(); ++j) {
            if (str[i + j] != pstr[j]) {
                sovp = false;
                break;
            }
        }
        if (sovp) {
            return str;
        }
    }
    str = pstr + str;
    return str;
}

int main() {
    string str, pstr;
    cout << "Vvedite stoky: ";
    cin >> str;
    cout << "Vvedite podstroky: ";
    cin >> pstr;

    string result = poiskstr(str, pstr);
    if (result == str) {
        cout << "Podstroka najdena. Stroka ostaetsa prezhnej: " << result << endl;
    }
    else {
        cout << "Podstroka nenajdena. Novaja stroka: " << result << endl;
    }
    return 0;
}
