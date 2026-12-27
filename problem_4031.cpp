#include <iostream>
#include <vector>
#include <set>
#include <cstdlib>
using namespace std;

class Solution {
public:
    vector<vector<int>> findDisappearedNumbers(vector<int>& nums, int lower,
                                               int upper) {

        set<int> st;

        for (int i = 0; i < nums.size(); i++) {
            st.insert(nums[i]);
        }

        vector<int> temp;

        for (int i = lower; i <= upper; i++) {
            if (st.find(i) == st.end()) {
                temp.push_back(i);
            }
        }

        vector<vector<int>> ans;

        if (temp.empty()) return ans;

        int start = temp[0];

        for (int i = 1; i <= temp.size(); i++) {

            if (i == temp.size() || temp[i] != temp[i - 1] + 1) {

                ans.push_back({start, temp[i - 1]});

                if (i < temp.size()) {
                    start = temp[i];
                }
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 3, 5, 7};

    int lower = 1;
    int upper = 10;

    vector<vector<int>> ans =
        obj.findDisappearedNumbers(nums, lower, upper);

    for (auto &v : ans) {
        cout << "[" << v[0] << ", " << v[1] << "] ";
    }

    return 0;
}