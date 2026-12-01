#include<iostream>
using namespace std;

int main(){
//     for (int i = 1; i <= 10; i++) {
//     if (i % 2 == 0) continue;
//     if (i > 7) break;
//     cout << i << " ";
// }

// int x = 2;
// switch (x) {
//     case 1: cout << "A";
//     case 2: cout << "B";
//     case 3: cout << "C"; break;
//     default: cout << "D";
// }

// for (int i = 0; i < 3; i++)
//     for (int j = 0; j < 4; j++)
//         cout << "Hi ";

// int n = 5;
// do { cout << n << " "; n++; } while (n < 5);


// int a,b;
// cin>>a>>b;
// char op;
// cin>>op;
// switch(op){
//     case '+':
//         cout<<a+b;
//         break;
//     case '-':
//         cout<<a-b;
//         break;
//     case '*':
//         cout<<a*b;
//         break;
//     case '/':
//         if (b==0)
//             cout<<"Division by zero error!";
//         else
//             cout<<a/b;
//         break;
// default:
//         cout<<"Invalid operator!";            
//     return 0;
// }

    int a,b,sum=0;
    cin>>a;
    while(a>0)
    {
        b= a%10;
        sum= sum+b;
        a=a/10;
    }
    cout<<sum;
    return 0;

    
}