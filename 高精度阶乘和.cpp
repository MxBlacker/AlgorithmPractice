#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;

string add(string string1, string string2) {

    reverse(string1.begin(), string1.end());
    reverse(string2.begin(), string2.end());

    if (string1.length() < string2.length()) swap(string1, string2);
    for (int i = string2.length();i < string1.length();i++) string2.push_back('0');

    string string_new;
    int carry = 0;

    for (int i = 0;i < string1.length();i++) {

        int sum = ((string1[i] - '0') + (string2[i] - '0'));
        sum = ((string1[i] - '0') + (string2[i] - '0') + carry) % 10;
        carry = ((string1[i] - '0') + (string2[i] - '0') + carry) / 10;
        
        string_new.push_back(sum + '0');

    }

    if (carry > 0) {
        string_new.push_back(carry + '0');
    }
    reverse(string_new.begin(), string_new.end());
    return string_new;
    
}

string multi(string string1, string string2) {

    if (string1 == "0" || string2 == "0") return "0";

    reverse(string1.begin(), string1.end());
    reverse(string2.begin(), string2.end());

    string string_new;

    if (string1.length() < string2.length()) swap(string1, string2);

    for (int i = 0;i < string2.length();i++) {
        int carry = 0;
        string string_line;

        for (int j = 0;j < string1.length();j++) {

            int sum = ((string2[i] - '0') * (string1[j] - '0') + carry) % 10;
            carry = ((string2[i] - '0') * (string1[j] - '0') + carry) / 10;

            string_line.push_back(sum + '0');

        }

        if (carry > 0) string_line.push_back(carry + '0');
        reverse(string_line.begin(), string_line.end());
        for (int j = 0;j < i;j++) string_line.push_back('0');

        string_new = add(string_new, string_line);
    }

    return string_new;

}

string to_string1(int n) {

    string string_new;

    while (n > 0) {

        int digit = n % 10;
        string_new.push_back(digit + '0');
        n /= 10;

    }

    reverse(string_new.begin(), string_new.end());
    return string_new;

}

int main() {
    
    int n;
    cin >> n;
    
    string current_factorial = "1", string_sum = "1";

    for (int i = 2; i <= n;i++) {
        current_factorial = multi(current_factorial, to_string1(i));
        string_sum = add(string_sum, current_factorial);
    }

    cout << string_sum;

}