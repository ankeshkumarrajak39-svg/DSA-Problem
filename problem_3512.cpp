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
int minOperations(vector<int>& nums, int k) {
        //sort(nums.begin(),nums.end());
     int sum=0;
     for(int i=0;i<nums.size();i++){
        sum+=nums[i];
     }
     int ans=sum%k;
     return ans;

        
    }

int main() {
  vector<int>nums={1,3,4,5,6,};
  cout<<minOperations(nums,3);
  
  return 0;
}