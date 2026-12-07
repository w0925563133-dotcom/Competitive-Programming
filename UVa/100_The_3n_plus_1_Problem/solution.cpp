#include <bits/stdc++.h>
using ULL = unsigned long long;
using LL = long long;
using namespace std;
void solve()
{
    LL num;
    int count;
    vector<int>DP(1000000,0);

    DP[0] = 0;
    DP[1] = 1;
    DP[2] = 2;

    for(int i=3;i<DP.size();++i)
    {
        num = i;
        count = 0;

        while(num > (int)DP.size()-1 || DP[num] == 0)
        {
            if(num % 2 == 0)
            {
                num = num / 2;
            }
            else
            {
                num = 3 * num + 1;
            }

            ++count;
        }

        DP[i] = DP[num] + count;
    }

    int n;
    int m;
    int Max = 0;

    while(cin>>n>>m)
    {   
        if(n == 0 && m == 0)
        {
            return;
        }

        if(n > m)
        {
            for(int i=m;i<=n;++i)
            {
                Max = max(Max, DP[i]);
            }

            cout<<n<<' '<<m<<' '<<Max<<'\n';
        }else
        {
            for(int i=n;i<=m;++i)
            {
                Max = max(Max, DP[i]);
            }

            cout<<n<<' '<<m<<' '<<Max<<'\n';
        }
        Max = 0;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
