
#include<iostream>
#include<string>
#include<stack>
#include<algorithm>
using namespace std;

string resultingString(string s) {
    stack<char> st;

    for (int i = 0; i < s.length(); i++) {
        int val = s[i] - 'a';

        // Handle z -> a case
        if (!st.empty() && st.top() == 'a') {
            if (s[i] == 'z') {
                st.pop();
                continue;
            }
        }
        else if (!st.empty() && st.top() == 'z') {
            if (s[i] == 'a') {
                st.pop();
                continue;
            }
        }

        if (!st.empty() && val == int(st.top() - 'a') + 1) {
            st.pop();
        }
        else if (!st.empty() && val == int(st.top() - 'a') - 1) {
            st.pop();
        }
        else {
            st.push(s[i]);
        }
    }

    string ans = "";

    while (!st.empty()) {
        ans += st.top();
        st.pop();
    }

    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {
    string s;
    cin >> s;

    cout << resultingString(s) << endl;

    return 0;
}
