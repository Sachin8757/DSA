#include <iostream>
using namespace std;

int solve(int g, int y, int r, char last) {
    // base case: all balls are used
    if (g == 0 && y == 0 && r == 0)
        return 1;

    int ways = 0;

    if (g > 0 && last != 'G')
        ways += solve(g - 1, y, r, 'G');

    if (y > 0 && last != 'Y')
        ways += solve(g, y - 1, r, 'Y');

    if (r > 0 && last != 'R')
        ways += solve(g, y, r - 1, 'R');

    return ways;
}

int main() {
    int G, Y, R;
    cin >> G >> Y >> R;

    cout << solve(G, Y, R, ' ');
    return 0;
}
