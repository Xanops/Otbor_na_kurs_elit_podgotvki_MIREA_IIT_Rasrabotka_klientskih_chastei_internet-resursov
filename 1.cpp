#include <bits/stdc++.h>
using namespace std;

bool isValid(const string& s) {
    vector<char> st;
    st.reserve(s.size());

    for (char c : s) {
        switch (c) {
            case '(':
            case '[':
            case '{':
                st.push_back(c);
                break;

            case ')':
                if (st.empty() || st.back() != '(') return false;
                st.pop_back();
                break;

            case ']':
                if (st.empty() || st.back() != '[') return false;
                st.pop_back();
                break;

            case '}':
                if (st.empty() || st.back() != '{') return false;
                st.pop_back();
                break;
        }
    }
    return st.empty();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;       // Пример ввода: ()[]{}
    cout << (isValid(s) ? "true\n" : "false\n");
    return 0;
}
