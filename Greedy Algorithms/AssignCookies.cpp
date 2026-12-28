#include <iostream>
using namespace std;
// tc= o(nlogn)+o(mlogm)+o(n+m)(sorting+while loop)
//sc =o(1)
int maximumAssigning(int greed[], int cookieSize[], int n, int m)
{

    sort(greed, greed + n);
    sort(cookieSize, cookieSize + m);
    int l = 0;
    int r = 0;
    while (l < n && r < m)
    {
        if (greed[l] <= cookieSize[r])
        {
            l = l + 1;
            r = r + 1;
        }
        else
        {
            r = r + 1;
        }
    }
    return l;
}
int main()
{
    int n;
    cin >> n;
    int greed[n];
    for (int i = 0; i < n; i++)
    {
        cin >> greed[i];
    }
    int m;
    cin >> m;
    int cookieSize[m];
    for (int i = 0; i < m; i++)
    {
        cin >> cookieSize[i];
    }
    int max = maximumAssigning(greed, cookieSize, n, m);
    cout << max << endl;
    return 0;
}