#include <bits/stdc++.h>
using namespace std;

int main(){
    int t,a,b,y,maxLen,maxWidth;
    cin>>t;
    while(t--){
        cin>>a>>b;
        maxLen=max(a,2*b);
        maxWidth=max(b,2*a);
        y=min(maxWidth,maxLen);
        cout<<y*y<<endl;
    }

    return 0;
}
