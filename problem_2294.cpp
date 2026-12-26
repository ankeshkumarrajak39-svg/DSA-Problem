
#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        set<int> st;

        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        if (k == 0) {
            return st.size();
        }

        if (st.size() == 1) {
            return 1;
        }

        sort(nums.begin(), nums.end());

        vector<bool> check(nums.size(), false);
        int ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (check[i]) continue;

            int minVal = nums[i];
            ans++;

            for (int j = i; j < n; j++) {
                if (nums[j] - minVal <= k) {
                    check[j] = true;
                } else {
                    break;
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {3, 6, 1, 2, 5};
    int k = 2;

    cout << obj.partitionArray(nums, k) << endl;

    return 0;
}
