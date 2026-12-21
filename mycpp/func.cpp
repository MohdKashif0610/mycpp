#include<bits/stdc++.h>
using namespace std;
// int sum_of(int,int);

// int sum_of(int a, int b)
// {
//     int c=a+b;
//     return c;
// }

int sum_of(int a,int b, int c)
{
    int d=a+b+c;
    return d;
}
int main(){
    int a=7,b=9, c=8;
    int z= sum_of(a,b,c);
    cout<<z<<" is the sum";
    return 0;
}
