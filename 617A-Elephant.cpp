#include <bits/stdc++.h>
using namespace std;
int main(){
    int x,count=0,a=5;
    cin>>x;
    while(a!=0){
        if(a>x){
            a--;
        }
        else{
            x-=a;
            count++;
        }
    }
    cout<< count;
}
