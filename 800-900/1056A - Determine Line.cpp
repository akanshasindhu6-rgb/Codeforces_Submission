

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    bool possible[101];

    for (int i = 1; i <= 100; i++) {
        possible[i] = true;
    }

    for (int i = 0; i < n; i++) {
        int r;
        cin >> r;

        bool seen[101] = {false};

        for (int j = 0; j < r; j++) {
            int x;
            cin >> x;
            seen[x] = true;
        }

        for (int j = 1; j <= 100; j++) {
            if (seen[j] == false) {
                possible[j] = false;
            }
        }
    }

    for (int i = 1; i <= 100; i++) {
        if (possible[i] == true) {
            cout << i << " ";
        }
    }

    cout << endl;

    return 0;
}
