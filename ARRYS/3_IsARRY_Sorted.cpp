#include <bits/stdc++.h>
using namespace std;
bool isSorted(vector<int> &a, int n)
{
    for (int i = 1; i < n; i++)
    {
        if (a[i] > a[i - 1])
        {
        }
        else
        {
            return false;
        }
    }
    return true;
}

int main()
{
    vector<int> a ={12 , 13 , 14 , 15};
bool check= isSorted(a , a.size());

cout<<check;
    return 0;
}