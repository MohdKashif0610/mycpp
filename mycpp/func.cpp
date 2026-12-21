#include<bits/stdc++.h>
using namespace std;
int sum_of(int,int);

int main(){
    int a=7,b=9;
    int z= sum_of(a,b);
    cout<<z<<" is the sum";
    return 0;
}
int sum_of(int a, int b)
{
    int c=a+b;
    return c;
}