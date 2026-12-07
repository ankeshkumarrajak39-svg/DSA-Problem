
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> temp(nums.size(), -1);

        for (int i = 0; i < nums.size(); i++) {
            temp[i] = nums[i] * nums[i];
        }

        sort(temp.begin(), temp.end());

        return temp;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {-4, -1, 0, 3, 10};

    vector<int> ans = obj.sortedSquares(nums);

    cout << "Sorted Squares: ";
    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
