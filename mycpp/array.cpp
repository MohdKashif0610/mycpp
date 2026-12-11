#include<iostream>
#include<climits>
using namespace std;

int main(){
    // Array is a collection of similar data types
    // int marks[4] = {23, 45, 56, 89};
    // cout<<"These are marks"<<endl;
    // cout<<marks[0]<<endl;
    // cout<<marks[1]<<endl;
    // cout<<marks[2]<<endl;
    // cout<<marks[3]<<endl;

    // int mathmarks[4];
    // mathmarks[0] = 34;
    // mathmarks[1] = 56;
    // mathmarks[2] = 78;
    // mathmarks[3] = 90;
    // // cout<<"These are math marks"<<endl;
    // // cout<<mathmarks[0]<<endl;
    // // cout<<mathmarks[1]<<endl;
    // // you can change the value of an array
    // mathmarks[2] = 100;
    // // cout<<mathmarks[3]<<endl;
    // cout<<mathmarks[2]<<endl;
    
    // for (int i=0; i<4;i++)
    // {
    //     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
    // }

    // int i = 0;
    // while (i<4)
    // {
    //     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
    //     i++;
    // }

    // int i = 0;
    // do{
    //     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
    //     i++;
    // }while (i<4);

    // Pointers and arrays
    // int* p=marks;
    // cout<<*(p++)<<endl;
    // cout<<*(++p)<<endl;
    // cout<<"The value of *p is "<<*p<<endl;
    // cout<<"The value of *(p+1) is "<<*(p+1)<<endl;
    // cout<<"The value of *(p+2) is "<<*(p+2)<<endl;
    // cout<<"The value of *(p+3) is "<<*(p+3)<<endl;

    
    // return 0;

    // int A[5] = {2, 4, 6, 8, 10};
    // int x;
    // for (x=0;x<5;x++)
    // {
    //     cout<<A[x]<<endl;
    // }

    // int A[5];
    // int x;
    // for(x=0;x<5;x++)
    // {
    //     cin>>A[x];
    // }
    // for (x=0;x<5;x++)
    // {
    //     cout<<A[x]<<" ";
    // }

    // int A[5];
    // int x,a;
    // for(x=0;x<5;x++)
    // {
    //     cin>>A[x];
    // }
    // for (x=0;x<5;x++)
    // {
    //     cout<<A[x]<<" ";
    // }
    // cin>>a;
    // for (x=0;x<5;x++)
    // {
    //     if(A[x]==a)
    //     {
    //         break;
    //     }
    // }
    // if(x==5)
    // {
    //     cout<<"-1";

    // }
    // else{
    //     cout<<x+1;
    // }

    // int A[5],x,a,sum,max,min,count=0;
    // float avg;
    // for(x=0;x<5;x++)
    // {
    //     cin>>A[x];
    // }
    // for (x=0;x<5;x++)
    // {
    //     cout<<A[x]<<" ";
    // }
    // cin>>a;
    // sum=A[0];
    // max=A[0];
    // min=A[0];
    // for (x=1;x<5;x++)
    // {
    //     if(A[x]>max)
    //     {
    //         max= A[x];
    //     }
    //     if(A[x]<min)
    //     {
    //         min=A[x];
    //     }
    //     sum=sum+A[x];
    //     if(A[x]==a)
    //     {
    //         count++;
    //     }
    //     avg=sum/5.0;
    // }
    // cout<<max<<","<<min<<","<<count<<","<<(avg);


    // int A[8],loc,x;
    // for(x=0;x<8;x++)
    // {
    //     cin>>A[x];
    // }
    // cin>>loc;
    // for(x=loc;x<8;x++)
    // {
    //     A[x-1]=A[x];
    // }
    // for(x=0;x<7;x++)
    // {
    //     cout<<A[x]<<" ";
    // }

    // int A[8],loc,x,val;
    // for(x=0;x<8;x++)
    // {
    //     cin>>A[x];
    // }
    // cin>>loc;
    // cin>>val;
    // for(x=6;x>=loc-1;x--)
    // {
    //     A[x+1]=A[x];
    // }
    // A[loc-1]=val;
    // for(x=0;x<8;x++)
    // {
    //     cout<<A[x]<<" ";
    // }

    // int A[8],x,y,t;
    // for(x=0;x<8;x++)
    // {
    //     cin>>A[x];
    // }
    // for(x=0;x<7;x++)
    // {
    //     for(y=0;y<7-x;y++)
    //     {
    //         if(A[y]>A[y+1])
    //         {
    //             t=A[y];
    //             A[y]=A[y+1];
    //             A[y+1]=t;
    //         }
    //     }
    // }
    // for(x=0;x<8;x++)
    // {
    //     cout<<A[x]<<" ";
    // }            
    
    // int A[3][4],x,y,min,max,sum=0,avg;
    // for(x=0;x<3;x++)
    // {
    //     for(y=0;y<4;y++)
    //     {
    //         cin>>A[x][y];
    //     }
    // }
    // for(x=0;x<3;x++)
    // {
    //     for(y=0;y<4;y++)
    //     {
    //         cout<<A[x][y]<<" ";
    //     }
    //     cout<<endl;
    // }
    // max=INT_MIN;
    // min=INT_MAX;
    // for(x=0;x<3;x++)
    // {
    //     for(y=0;y<4;y++)
    //     {
    //         if(A[x][y]>max)
    //         {
    //             max=A[x][y];
    //         }
    //         if(A[x][y]<min)
    //         {
    //             min=A[x][y];
    //         }
    //     }
    //     sum=sum+A[x][y];
    // }
    // avg=sum/12;
    // cout<<max<<","<<min<<","<<avg;

    // int A[3][3],sum=0,i,j;
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cin>>A[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         if(A[i]==A[j])
    //         {
    //             sum=sum+A[i][j];
    //         }
    //         if(i+j==2)
    //         {
    //             sum=sum+A[i][j];
    //         }
    //     }
    //     cout<<endl;
    // }
    // cout<<sum;

    // int A[3][3],B[3][3],C[3][3],z,i,j;
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cin>>A[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cin>>B[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         C[i][j]=0;
    //         for(z=0;z<3;z++)
    //         {
    //             C[i][j]=C[i][j]+A[i][z]*B[z][j];
    //         }
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cout<<C[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    // return 0;

    // int A[3][3],B[3][3],C[3][3],i,j,k;
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cin>>A[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cin>>B[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         C[i][j]=0;
    //         C[i][j]=A[i][j]+B[i][j];
    //     }
    // }
    // for(i=0;i<3;i++)
    // {
    //     for(j=0;j<3;j++)
    //     {
    //         cout<<C[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    // int r1,c1,r2,c2;
    // cin>>r1>>c1>>r2>>c2;
    // if(r1!=r2 || c1!=c2)
    // {
    //     cout<<"Invalid input";
    // }
    // else
    // {
    //     int A[r1][c1],B[r2][c2],C[r1][c2],i,j,k;
    //     for(i=0;i<r1;i++)
    //     {
    //         for(j=0;j<c1;j++)
    //         {
    //             cin>>A[i][j];
    //         }
    //     }
    //     for(i=0;i<r2;i++)
    //     {
    //         for(j=0;j<c2;j++)
    //         {
    //             cin>>B[i][j];
    //         }
    //     }
    //     for(i=0;i<r1;i++)
    //     {
    //         for(j=0;j<c2;j++)
    //         {
    //             C[i][j]=0;
    //             for(k=0;k<c1;k++)
    //             {
    //                 C[i][j]=C[i][j]+A[i][k]*B[k][j];
    //             }
    //         }
    //     }
    //     for(i=0;i<r1;i++)
    //     {
    //         for(j=0;j<c2;j++)
    //         {
    //             cout<<C[i][j]<<" ";
    //         }
    //         cout<<endl;
    //     }
    // }

    // int r1,c1,s1=0,s2=0;
    // cin>>r1>>c1;
    // if(r1!=c1)
    // {
    //     cout<<"Invalid input";
    // }
    // else
    // {
    //     int A[r1][c1],i,j;
    //     for(i=0;i<r1;i++)
    //     {
    //         for(j=0;j<c1;j++)
    //         {
    //             cin>>A[i][j];
    //         }
    //     }
    //     for(i=0;i<r1;i++)
    //     {
    //         for(j=0;j<c1;j++)
    //         {
    //             if(i==j)
    //             {
    //                 s1=s1+A[i][j];
    //             }
    //             if(i+j==r1-1)
    //             {
    //                 s2=s2+A[i][j];
    //             }
    //         }
    //     }
    //     cout<<s1<<","<<s2;
    // }

    int r1,c1;
    cin>>r1>>c1;
    int A[r1][c1],B[c1][r1],i,j;
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            cin>>A[i][j];
        }
    }
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            B[j][i]=A[i][j];
        }
    }
    for(i=0;i<c1;i++)
    {
        for(j=0;j<r1;j++)
        {
            cout<<B[i][j]<<" ";
        }
        cout<<endl;
    }





}