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

    // int a,b,sum=0;
    // cin>>a;
    // while(a>0)
    // {
    //     b= a%10;
    //     sum= sum+b;
    //     a=a/10;
    // }
    // cout<<sum;
    // return 0;

    // int x,y;
    // for(x=1;x<=4;x++)
    // {
    //     for(y=1;y<=x;y++)
    //     {
    //         cout<<y<<" ";
    //     }
    //     cout<<"\n";
    // }

    // int M;
    // cin>>M;
    // if(90<M && M<=100)
    // {
    //     cout<<"A+";
    // }
    // else if(80<M && M<=90)
    // {
    //     cout<<"A";
    // }
    // else if(70<M && M<=80)
    // {
    //     cout<<"B+";
    // }
    // else if(60<M && M<=70)
    // {
    //     cout<<"B";
    // }
    // else if(50<M && M<=60)
    // {
    //     cout<<"C";
    // }
    // else if (M<=50)
    // {
    //     cout<<"F";
    // }
    // else
    // {
    //     cout<<"invalid marks";
    // }

    int n,x;
    cin>>n;
    for(x=2;x<=n/2;x++)
    {
        if(n%x==0)
        {
            cout<<"Not Prime";
            break;
        }
    }
    if(x>n/2)
    {
        cout<<"Prime";
    }

}