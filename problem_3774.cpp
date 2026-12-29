#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Solution {
public:
    int absDifference(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        int large = 0;
        int small = 0;
        int n = nums.size();

        for (int i = 0; i < k; i++) {
            small += nums[i];
            large += nums[n - i - 1];
        }

        return abs(large - small);
    }
};

int main() {
    Solution obj;

    vector<int> nums = {5, 2, 8, 1, 9};
    int k = 2;

    cout << obj.absDifference(nums, k) << endl;

    return 0;
}//done