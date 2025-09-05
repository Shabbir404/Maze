#include <bits/stdc++.h>
using namespace std;

int x[] = {0, 0, -1, 1};
int y[] = {1, -1, 0, 0};

int main()
{

    int a, b;
    cin >> a >> b;
    int kx, ky, qx, qy;
    vector<string> grid(a);
    for (int i = 0; i < a; i++)
    {
        cin >> grid[i];
    }

    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if (grid[i][j] == 'R')
            {
                kx = i;
                ky = j;
            }
            else if (grid[i][j] == 'D')
            {
                qx = i;
                qy = j;
            }
        }
    }

    bool flag = false;

    vector<vector<bool>> vis(a, vector<bool>(b, false));

    vector<vector<pair<int, int>>> par(a, vector<pair<int, int>>(b, {-1, -1}));

    queue<pair<int, int>> q;

    q.push({kx, ky});
    vis[kx][ky] = true;

    while (!q.empty())
    {
        auto [xx, yy] = q.front();
        q.pop();

        if (xx == qx && yy == qy)
        {
            flag = true;
            break;
        }

        for (int i = 0; i < 4; i++)
        {
            int nx = xx + x[i];
            int ny = yy + y[i];

            if (nx >= 0 && nx < a && ny >= 0 && ny < b && !vis[nx][ny] &&
                (grid[nx][ny] == '.' || nx == qx && ny == qy))
            {
                vis[nx][ny] = true;
                par[nx][ny] = {xx, yy};
                q.push({nx, ny});
            }
        }
    }

    if (flag)
    {
        int xxx = qx;
        int yyy = qy;
        while (!(xxx == kx && yyy == ky))
        {
            if (!(xxx == qx && yyy == qy))
            {
                grid[xxx][yyy] = 'X';
            }
            auto [px, py] = par[xxx][yyy];
            xxx = px;
            yyy = py;
        }
    }

    for (int i = 0; i < a; i++)
    {
        cout << grid[i] << endl;
    }

    return 0;
}
