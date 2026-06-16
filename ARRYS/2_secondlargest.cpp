#include <bits/stdc++.h>
using namespace std;
int Second_largest(vector<int> &a, int n)
{
    int largest = a[0];
    int Slargest = -1;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > largest)
        {
            Slargest = largest;
            largest = a[i];
        }
        else if (a[i] < largest && a[i] > Slargest)
        {
            Slargest = a[i];
        }
    }
    return Slargest;
}
int Second_Smallest(vector<int> &a, int n)
{
    int smallest= a[0];
    int SSmallest= INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if(a[i]<smallest){
            SSmallest=smallest;
            smallest=a[i];
        }
        else if (a[i]!=smallest && a[i]<SSmallest)
        {
            SSmallest=a[i];
        }
        
    }
    return SSmallest;
}

vector<int> getSECOND_OrderElement(vector<int> a, int n)
{
    int slargest = Second_largest(a, n);
    int Ssmallest = Second_Smallest(a, n);
    return {slargest, Ssmallest};
}

int main()
{
    vector<int> a = {1 , 90 , 60 , 33 , 2 , 6 , 2};
    vector<int> ans = getSECOND_OrderElement(a , a.size());

    cout<<"Your second largest is "<<ans[0]<<endl;
    cout<<"Your second Smallest is "<<ans[1]<<endl;

    return 0;
}