#include<iostream>
using namespace std;
int main()
{
    int i,j;
    char hari[7][10]={"Minggu","Senin","Selasa","Rabu","Kamis","Jumat","Sabtu"};
    for(i=0;i<7;i++){
        for(j=0;j<10;j++)
            printf("%c",hari[i][j]);
        printf("\n");

    }
}