
#include <iostream>
#include <vector>
#include <map>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        vector<int> ans;

        multimap<int, int, greater<int>> sorted;

        for(auto x : mp) {
            sorted.insert({x.second, x.first});
        }

        int count = 0;

        for(auto x : sorted) {
            ans.push_back(x.second);
            count++;

            if(count == k) {
                return ans;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 1, 1, 2, 2, 3};
    int k = 2;

    vector<int> result = obj.topKFrequent(nums, k);

    cout << "Top " << k << " frequent elements: ";

    for(int x : result) {
        cout << x << " ";
    }

    return 0;
}
