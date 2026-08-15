#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int n,m,x;
        cin >> n >> m >> x;
        int rw = x/m;
        if(x%m != 0)
        {
            rw++;
        }
        int a = rw;
        int b = n-rw+1;
        if(a<b)
        {
            cout << a << endl;
        } 
        else
        {
            cout << b << endl;
        }
    }
    return 0;
}