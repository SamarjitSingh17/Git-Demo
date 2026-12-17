#include <bits/stdc++.h>
using namespace std;
void findDuplicate(vector<int> &v, vector<int> &duplicate)
{
    unordered_map<int, int> m;
    for (int i = 0; i < v.size(); i++)
    {
        m[v[i]]++;
    }
    for (auto x : m)
    {
        if (x.second >= 2)
        {
            duplicate.push_back(x.first);
        }
    }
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
    findDuplicate(v, duplicate);
    if (duplicate.size() == 0)
    {
        cout << "No duplicate" << endl;
        return 0;
    }
    cout << "Duplicate Elements: " << endl;
    for (int i = 0; i < duplicate.size(); i++)
    {
        cout << duplicate[i] << " ";
    }
}