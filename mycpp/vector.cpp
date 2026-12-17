#include<bits/stdc++.h>
using namespace std;

int main(){
    // vector<int>a={15,14,98,6,5,83,58,4,52,6,2,32,12};
    // a.push_back(12);

    // a.insert(a.begin()+5,27);

    // a.pop_back();

    // a.erase(find (a.begin(),a.end(),52));

    // sort(a.begin(),a.end());

    // reverse(a.begin(),a.end());

    // int largest=*max_element(a.begin(),a.end());

    // cout<<largest<<endl;

    // int smallest = *min_element(a.begin(),a.end());

    // cout<<smallest<<endl;

    // int c=a.size();

    // int c=count(a.begin(),a.end(),98);

    // cout<<c;

    // for (int x=0;x<=c-1;x++)
    // {
    //     cout<< a[x]<<" " ;
    // }
    // return 0;

    // cout<<a[a.size()-2];

    int n;
    cin>>n;
    vector<int>a(n);
    for(int x=0;x<a.size();x++)
    {
        cin>>a[x];
    }
     for(int x=0;x<a.size();x++)
    {
        cout<<a[x]<<" ";
    }

}