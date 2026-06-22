#include<iostream>
using namespace std;
int main() {
    int data[]=
    {10, 4, 2, 5, 3, 8, 9, 2, 5,};
    int i, terbesar;
terbesar=data[0];
for(i=0;i<10;i++)
    if(data[i]>terbesar)
        terbesar=data[i];
cout<<"terbesar="<<terbesar<<"\n";
return 0;
}