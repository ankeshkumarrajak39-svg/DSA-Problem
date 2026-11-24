#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <climits>
#include <cfloat>
#include <numeric>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <stack>
#include <queue>
#include <deque>
#include <list>
#include <array>
#include <utility>
#include <functional>
#include <bitset>
#include <iomanip>
#include <sstream>
#include <cctype>
#include <cstring>
#include <limits>

using namespace std;
int maxLength(vector<int>& nums) {
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int size = 0;
            int lcm_val = nums[i];
            int gcd_val = nums[i];
            long long pro = 1;
            for (int j = i; j < nums.size(); j++) {
                size++;
                lcm_val = lcm(lcm_val, nums[j]);
                gcd_val = gcd(gcd_val, nums[j]);
                if (pro > LLONG_MAX / nums[j]) {
                    break;
                }
                pro *= nums[j];

                if (pro == (lcm_val * gcd_val)) {
                    ans = max(ans, size);
                }
            }
        }
        return ans;
    }

int main() {
  vector<int> nums={1,2,5,3,5,4,6,4};
  cout<<maxLength(nums);
  
  return 0;
}