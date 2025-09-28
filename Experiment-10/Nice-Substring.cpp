#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

string longestNiceSubstring(string s) {
    if (s.size() < 2) 
        return "";

    unordered_set<char> st(s.begin(), s.end());

    for (int i = 0; i < s.size(); ++i) {
        if (st.count(tolower(s[i])) && st.count(toupper(s[i])))
            continue;

        string left = longestNiceSubstring(s.substr(0, i));
        string right = longestNiceSubstring(s.substr(i + 1));
        return (left.size() >= right.size()) ? left : right;
    }

    return s;
}

int main() {
    string s;
    cin >> s;

    string result = longestNiceSubstring(s);
    cout << "Longest Nice Substring: " << result << endl;

    return 0;
}
