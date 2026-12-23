
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for (int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }

        // Sort characters based on frequency
        vector<pair<char, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(),
             [](auto& a, auto& b) {
                 return a.second < b.second;
             });

        int n = mp.size();
        int ans = 0;

        for (auto it : v) {
            if (n > k) {
                ans += it.second;
                n--;
            } else {
                break;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    string s;
    int k;

    cin >> s >> k;

    cout << obj.minDeletion(s, k) << endl;

    return 0;
}
