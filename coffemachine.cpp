#include<bits/stdc++.h>
using namespace std;
int main(){
     int a,b,c;
        cin>>a;
        cin>>b;
        cin>>c;
        int t1= b*2+c*4;
        int t2= a*2+c*2;
        int t3= a*4+b*2;
        cout<<min({t1,t2,t3})<<endl;
    return 0;
}