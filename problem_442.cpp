
#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

vector<int> findDuplicates(vector<int>& nums) {
    vector<int> ans;
    unordered_map<int, int> mp;
    set<int> st;

    for (int i = 0; i < nums.size(); i++) {
        mp[nums[i]]++;
    }

    for (int i = 0; i < nums.size(); i++) {
        st.insert(nums[i]);
    }

    for (auto x : st) {
        if (mp[x] > 1) {
            ans.push_back(x);
        }
    }

    return ans;
}

int main() {
    vector<int> nums = {4, 3, 2, 7, 8, 2, 3, 1};

    vector<int> ans = findDuplicates(nums);

    cout << "Duplicate elements: ";
    for (auto x : ans) {
        cout << x << " ";
    }

    return 0;
}
