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
int minimumDeletions(string s) {
        int countB = 0;
        int ans = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == 'b') {
                countB++;
            }
            else {
                ans = min(ans + 1, countB);
            }
        }

        return ans;


        
    }

int main() {

    
  cout<<minimumDeletions("aaabaabab");
  
  return 0;
}