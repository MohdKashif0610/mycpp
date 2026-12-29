#include<bits/stdc++.h>
using namespace std;

int main(){
    // length of string
    string str="xyz";
    int x= str.length();
    cout<<x<<endl;
    // comparison (==)
    string str1="abc";
    string str2="abb";
    int t= str1.compare(str2);
    cout<<t<<endl;
    return 0;
}