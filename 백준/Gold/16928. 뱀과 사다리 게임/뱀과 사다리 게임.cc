#include <string.h>

#include <algorithm>
#include <cassert>
#include <climits>
#include <cmath>
#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;
#define endl '\n'
typedef pair<int, int> pii;

int N, M;
int arr[101];
int chked[101];
queue<pii> q;

int bfs() {
    for (int i = 2; i <= 100; i++) chked[i] = INT_MAX;
    chked[1] = 0;
    q.push({1, 0});

    while (!q.empty()) {
        int x = q.front().first;
        int w = q.front().second;
        q.pop();

        for (int i = 1; i <= 6; i++) {
            int nx = x + i;
            int nw = w + 1;
            if (nx > 100) continue;
            if (arr[nx] != 0) nx = arr[nx];
            if (chked[nx] <= nw) continue;

            chked[nx] = nw;
            q.push({nx, nw});
        }
    }

    return chked[100];
}

int main() {
   // freopen("input.txt", "r", stdin);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    for (int i = 0; i < N + M; i++) {
        int x, y;
        cin >> x >> y;
        arr[x] = y;
    }

    int ans = bfs();
    cout << ans << endl;

    return 0;
}