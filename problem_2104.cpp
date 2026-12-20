
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {

            long long minVal = LLONG_MAX;
            long long maxVal = LLONG_MIN;

            for (int j = i; j < n; j++) {

                minVal = min(minVal, (long long)nums[j]);
                maxVal = max(maxVal, (long long)nums[j]);

                sum += maxVal - minVal;
            }
        }

        return sum;
    }
};

int main() {
    vector<int> nums = {1, 2, 3};

    Solution obj;

    cout << obj.subArrayRanges(nums) << endl;

    return 0;
}
