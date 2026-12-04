#include<iostream>
#include<string>
using namespace std;

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        for (int i = 0; i < n; i++) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }

        return -1;
    }
};

int main() {
    string s;
    cin >> s;

    Solution obj;
    cout << obj.firstMatchingIndex(s) << endl;

    return 0;
}