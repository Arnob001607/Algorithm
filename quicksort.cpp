#include<bits/stdc++.h>
using namespace std;
int partition(vector<int> &v,int low,int high)
{
    int pivot=v[low];
    int i=low;
    int j=high;
    while(i<j)
    {
        while(v[i]<=pivot && i<=high-1) i++;
        while(v[j]>pivot && j>=low+1) j--;

        if(i<j) swap(v[i],v[j]);
    }
    swap(v[low],v[j]);
    return j;
}
void quicksort(vector<int> &v,int low,int high)
{
    if(low<high)
    {
        int partition_index=partition(v,low,high);
        quicksort(v,low,partition_index-1);
        quicksort(v,partition_index+1,high);
    }
}
int  main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin >> v[i];
    quicksort(v,0,n-1);
    
    for(auto i: v)
    {
        cout << i << " ";
    }
    cout <<endl;
}