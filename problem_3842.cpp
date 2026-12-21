
#include<iostream>
#include<vector>
#include<unordered_map>
#include<set>
using namespace std;

vector<int> toggleLightBulbs(vector<int>& bulbs) {
    unordered_map<int, int> mp;

    // Count frequency
    for (int i = 0; i < bulbs.size(); i++) {
        mp[bulbs[i]]++;
    }

    set<int> st;

    // Store unique elements in sorted order
    for (int i = 0; i < bulbs.size(); i++) {
        st.insert(bulbs[i]);
    }

    vector<int> ans;

    // Include elements having odd frequency
    for (int x : st) {
        if (mp[x] % 2 != 0) {
            ans.push_back(x);
        }
    }

    return ans;
}

int main() {
    vector<int> bulbs = {10, 20, 10, 30, 20, 40};

    vector<int> ans = toggleLightBulbs(bulbs);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
