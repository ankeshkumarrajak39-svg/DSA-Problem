
#include <iostream>
#include <vector>
#include <set>
#include <iterator>
using namespace std;

int numRescueBoats(vector<int>& people, int limit) {

    multiset<int> mp(people.begin(), people.end());

    int boat = 0;

    while (!mp.empty()) {

        int a = *mp.rbegin();
        mp.erase(prev(mp.end()));

        int need = limit - a;

        auto it = mp.upper_bound(need);

        if (it != mp.begin()) {
            it--;
            mp.erase(it);
        }

        boat++;
    }

    return boat;
}

int main() {

    vector<int> people = {3, 2, 2, 1};
    int limit = 3;

    cout << "Minimum boats: "
         << numRescueBoats(people, limit);

    return 0;

    
}
