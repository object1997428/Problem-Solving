#include <iostream>
#include <algorithm>
#include <climits>
#include <cassert>
#include <cmath>
#include <string>
#include <string.h>
#include <vector>
using namespace std;
#define endl '\n'

int N, M, K;
char board[2001][2001];
char ori[2001][2001];
int sum[2001][2001][2];

int main()
{
    //freopen("input.txt", "r", stdin);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M >> K;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
        {
            cin >> board[i][j];
        }

    // 1. 원본 만들기
    ori[0][0] = 'W';
    for (int i = 0; i < N; i++)
    {
        if (i > 0)
        {
            if (ori[i - 1][0] == 'W')
                ori[i][0] = 'B';
            else
                ori[i][0] = 'W';
        }
        for (int j = 1; j < M; j++)
        {
            if (ori[i][j - 1] == 'W')
                ori[i][j] = 'B';
            else
                ori[i][j] = 'W';
        }
    }

    // 2. 각 횟수 구하기
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            if (board[i][j] != ori[i][j])
                sum[i][j][0]++;
            else
                sum[i][j][1]++;

            if (i - 1 >= 0)
            {
                sum[i][j][0] += sum[i - 1][j][0];
                sum[i][j][1] += sum[i - 1][j][1];
            }
            if (j - 1 >= 0)
            {
                sum[i][j][0] += sum[i][j - 1][0];
                sum[i][j][1] += sum[i][j - 1][1];
            }
            if (i - 1 >= 0 && j - 1 >= 0)
            {
                sum[i][j][0] -= sum[i - 1][j - 1][0];
                sum[i][j][1] -= sum[i - 1][j - 1][1];
            }
        }
    }

    // K*K 최댓값 구하기
    int ans = N * M;
    for (int i = K - 1; i < N; i++)
    {
        for (int j = K - 1; j < M; j++)
        {
            int x1 = sum[i][j][0];
            if (i - K >= 0)
                x1 -= sum[i - K][j][0];
            if (j - K >= 0)
                x1 -= sum[i][j - K][0];
            if (i - K >= 0 && j - K >= 0)
                x1 += sum[i - K][j - K][0];

            int x2 = sum[i][j][1];
            if (i - K >= 0)
                x2 -= sum[i - K][j][1];
            if (j - K >= 0)
                x2 -= sum[i][j - K][1];
            if (i - K >= 0 && j - K >= 0)
                x2 += sum[i - K][j - K][1];

            ans = min(ans, x1);
            ans = min(ans, x2);
        }
    }

    cout << ans << endl;

    return 0;
}