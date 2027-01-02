#include <iostream>
#include <string>
#include <set>
using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        set<int> st;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int num = s[i] - '0';
                st.insert(num);
            }
        }

        if (st.size() <= 1) {
            return -1;
        }

        auto it = st.rbegin();
        advance(it, 1);

        return *it;
    }
};

int main() {
    Solution obj;

    string s = "dfa12321afd";

    cout << obj.secondHighest(s);

    return 0;
}