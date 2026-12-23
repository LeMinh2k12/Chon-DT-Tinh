#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    string n;
    int s;
    cin >> n >> s;
    int l = max((int)n.size() + 1, (s + 8) / 9 + 1);
    string a = string(l - n.size(), '0') + n;
    int t = 0;
    for (char c : a) t += c - '0';
    for (int i = l - 1; i >= 0; i--)
    {
        int d = a[i] - '0';
        t -= d;
        int r = l - 1 - i;
        if (d < 9)
        {
            int k = s - (t + d + 1);
            if (k >= 0 && k <= r * 9)
            {
                a[i] = (d + 1) + '0';
                for (int j = l - 1; j > i; j--)
                {
                    int v = min(9, k);
                    a[j] = v + '0';
                    k -= v;
                }
                break;
            }
        }
    }
    cout << a.substr(a.find_first_not_of('0'));
    return 0;
}
