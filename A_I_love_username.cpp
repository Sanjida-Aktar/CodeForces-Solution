#include<bits/stdc++.h>
using namespace std;
int main(){
     int n;cin>>n;
     int a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int count=0;
        int large=a[0];
        int small=a[0];
        for(int i=0;i<n;i++)
        {
            if(a[i]>large)
            {
                large=a[i];
                count++;
            }
            if(a[i]<small)
            {
                small=a[i];
                count++;
            }
        }
        cout<<count<<endl;
    return 0;
}