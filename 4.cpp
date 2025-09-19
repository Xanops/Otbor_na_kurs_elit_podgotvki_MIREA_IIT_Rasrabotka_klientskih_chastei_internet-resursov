#include <bits/stdc++.h>
using namespace std;

bool isAnagram(const string& s, const string& t) {
    if (s.size() != t.size()) return false;

    int count[26] = {0};    // 26 букв в алфавите
    for (size_t i = 0; i < s.size(); ++i) {
        ++count[s[i] - 'a'];
        --count[t[i] - 'a'];
    }

    for (int c : count)
        if (c != 0) return false;

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << boolalpha;
    cout << isAnagram("anagram", "nagaram") << '\n';
    cout << isAnagram("rat", "car") << '\n';
    return 0;
}
