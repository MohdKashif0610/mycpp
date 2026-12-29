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
    // erase () function
    string str5="hello world";
    str5.erase(7,3);
    cout<<str5<<endl;
    // replace function
    string str6="hello world";
    str6.replace(6,5,"INDIA");
    cout<<str6<<endl;
    // Append ()function
    string str7="hello";
    string str8="hello";
    string k=str7.append(str8);
    cout<<k<<endl;
    return 0;
}