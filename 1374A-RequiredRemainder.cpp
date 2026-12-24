#include <bits/stdc++.h>
using namespace std;
void remainder(int x,int y,int n){
    int quotient=n/x;
    if(quotient==0){
        cout<<(n<y?0:y)<<endl;
    }
    else if(x*quotient+y>n){
        cout<<(quotient-1)*x+y<<endl;
    }
    else{
        cout<<quotient*x+y<<endl;
    }


}

int main(){
    int t,x,y,n;
    cin>>t;
    while(t--){
        cin>>x>>y>>n;
        remainder(x,y,n);
    }
    return 0;
}
