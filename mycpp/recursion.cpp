#include<bits/stdc++.h>
using namespace std;

int fact(int);
int main(){
    int n,i;
    cin>>n;
    i=fact(n);
    cout<<i;
}
int fact(int x)
{ 
    if(x==0 || x==1)
    return 1;
    else
    return(x*fact(x-1));
}    