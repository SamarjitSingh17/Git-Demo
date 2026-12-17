#include <bits/stdc++.h>
using namespace std;
int Unique(vector<int> &v)
{
    int x = 0;
    for (int i = 0; i < v.size(); i++)
    {
        x ^= v[i];
    }
    return x;
}
int main()
{
    int n;
    cout << "Enter Size of Array: " << endl;
    cin >> n;
    vector<int> v(n, 0);
    cout << "Enter Elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    vector<int> duplicate;
    cout << "Unique Element: " << Unique(v);
    return 0;
}