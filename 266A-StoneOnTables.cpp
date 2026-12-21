#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,count=0;
    cin >> n;
    char prev,curr;
    cin>>prev;
    for(int i = 1; i < n; i++){
        cin >> curr;
        if(prev==curr){
            count++;
        }
        prev=curr;
    }

    cout<<count;

}
