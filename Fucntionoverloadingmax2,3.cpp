#include<iostream>
using namespace std;
int maximum(int a,int b)
{
    return((a>b)?a:b);
}
int maximum(int a,int b, int c)
{
    if(a>b && a>c)
    {
        return a;
    }
    else if (b>a && b>c)
    {
        return b;
    }
    else 
   {
    return c;
   }
}
int main()
{
    cout<<"Two max number:"<<maximum(2,4)<<endl;
cout<<"Three max number:"<<maximum(1,9,3)<<endl;
return 0;
}

