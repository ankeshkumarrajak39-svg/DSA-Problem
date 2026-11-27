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
int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> mp;

        for (int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }

        vector<pair<int, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(), [](auto a, auto b) {
            return a.second < b.second;
        });

        for(int i = 0; i < v.size(); i++) {
            if(k >= v[i].second) {
                k -= v[i].second;
                v.erase(v.begin() + i);
                i--;
            }
            else {
                break;
            }
        }

        return v.size();
    }

using namespace std;

int main() {
  
  return 0;
}