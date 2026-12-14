#include<bits/stdc++.h>
using namespace std;
int main(){
     int n;
    cin>>n;
    long long a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int large=0;
    int cnt=1;
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>a[i+1]){
            large=max(large,cnt);
        cnt=1;
    }

        else if(a[i+1]>=a[i])
        {
            cnt++;
        }
        // cout<<cnt<<" ";
    }
    large=max(large,cnt);
    cout<<large<<endl;
    return 0;
}