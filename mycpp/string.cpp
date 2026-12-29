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
    // insert () function
    string str3="hello world";
    str3.insert(5," ABES");
    cout<<str3<<endl;
    // frequency of character
    string str4="bananana";
    int i =count(str4.begin(),str4.end(),'a');
    cout<<i<<endl;
    return 0;
}