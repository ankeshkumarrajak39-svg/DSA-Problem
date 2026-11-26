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
bool canAliceWin(int n) {
        int alice = 10;
        int bob = 9;

        while (true) {
            if (alice <= n) {
                n -= alice;
                alice--;
                bob=alice;
                
            } 
            else {
                return false;
            }

            if (bob <= n) {
                n -= bob;
                bob--;
                alice=bob;
            } 
            else {
                return true;
            }
        }
      }

using namespace std;

int main() {
  cout<<canAliceWin(39);
  
  return 0;
}