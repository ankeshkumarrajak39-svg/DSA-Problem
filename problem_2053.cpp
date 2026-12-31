
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> mp;

    for (int i = 0; i < arr.size(); i++) {
        mp[arr[i]]++;
    }

    int count = 0;

    for (int i = 0; i < arr.size(); i++) {//fsfs
        if (mp[arr[i]] == 1) {
            count++;
        }

        if (count == k) {
            return arr[i];
        }
    }

    return "";
}

int main() {
    vector<string> arr = {"d", "b", "c", "b", "a"};
    int k = 2;

    cout << kthDistinct(arr, k) << endl;

    return 0;
}
