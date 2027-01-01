
#include <iostream>
using namespace std;

int pick = 6;  // Secret picked number

int guess(int num) {
    if (num > pick) {
        return -1;
    }
    else if (num < pick) {
        return 1;
    }
    else {
        return 0;
    }
}

int guessNumber(int n) {
    int low = 1;
    int high = n;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        int ans = guess(mid);

        if (ans == 0) {
            return mid;
        }
        else if (ans == 1) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n = 10;

    cout << "Picked number: " << guessNumber(10);

    return 0;
}
