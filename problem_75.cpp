
#include<iostream>
#include<vector>
using namespace std;

void sortColors(vector<int>& nums) {
    int count0 = 0;
    int count1 = 0;
    int count2 = 0;

    for (int i = 0; i < nums.size(); i++) {

        
        if (nums[i] == 0) {
            count0++;
        } 
        else if (nums[i] == 1) {
            count1++;
        } 
        else {
            count2++;
        }
    }

    for (int i = 0; i < nums.size(); i++) {
        if (count0 > i) {
            nums[i] = 0;
        } 
        else if (count0 + count1 > i) {
            nums[i] = 1;
        } 
        else {
            nums[i] = 2;
        }
    }
}

int main() {
    vector<int> nums = {2, 0, 2, 1, 1, 0};

    sortColors(nums);

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
