#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<long long, int> cnt;
    long long x;
    while (cin >> x) cnt[x]++;

    vector<pair<int, long long>> v;
    for (auto &[id, c] : cnt) v.push_back({c, id});
    sort(v.begin(), v.end());

    long long ans = 1;
    for (int i = 0; i < 3 && i < (int)v.size(); i++) ans *= v[i].second;
    cout << ans << "\n";
}
