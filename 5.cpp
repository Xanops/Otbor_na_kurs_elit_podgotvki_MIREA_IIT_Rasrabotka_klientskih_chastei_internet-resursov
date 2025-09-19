#include <bits/stdc++.h>
using namespace std;

class RecentCounter {
    queue<int> q;
    public:
        RecentCounter() { q = queue<int>(); }

        int ping(int t) {
            q.push(t);
            while (!q.empty() && q.front() < t - 3000) {
                q.pop();
            }
            return (int)q.size();
        }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    RecentCounter recentCounter;
    cout << recentCounter.ping(1) << '\n';
    cout << recentCounter.ping(100) << '\n';
    cout << recentCounter.ping(3001) << '\n';
    cout << recentCounter.ping(3002) << '\n';
    return 0;
}
