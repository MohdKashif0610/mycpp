#include<bits/stdc++.h>
using namespace std;

int fib(int);
int sum_of_digit(int);
// int fact(int);
int main(){
//     int n,i;
//     cin>>n;
//     i=fact(n);
//     cout<<i;
// }
// int fact(int x)
// { 
//     if(x==0 || x==1)
//     return 1;
//     else
//     return(x*fact(x-1));
// }

    int n,i;
    cin>>n;
    i=fib(n);
    cout<<i<<endl;
    int y,z;
    cin>>y;
    z=sum_of_digit(y);
    cout<<z;
}
int fib (int x)
{
    if(x<=1)
    return 0;
    else if (x==2)
    return 1;
    else
    return(fib(x-1)+fib(x-2));
}
int sum_of_digit(int s)
{
    if (s==0)
    return 0;
    else
    return(s%10+sum_of_digit(s/10));
}