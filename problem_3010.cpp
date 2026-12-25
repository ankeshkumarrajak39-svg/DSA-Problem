#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minimumCost(vector<int>& nums) {
    sort(nums.begin() + 1, nums.end());

    return nums[0] + nums[1] + nums[2];
}

int main() {
    vector<int> nums = {10, 3, 1, 1};

    cout << minimumCost(nums) ;

    return 0;//kakdjlkfjkdjfksjfkl
}