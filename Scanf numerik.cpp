#include <iostream>
using namespace std;
int main(){
    int i;
    int nilai[5];
    printf("Inputan Data:\n");
    //pengisian elemen array
    for (i=0;i<5;i++)
        scanf("%d",&nilai[i]);
        //Menampilkan data ke layar
        printf("\nOutput Data\n");
        for (i=0;i<5;i++)
            printf("%d\n",nilai[i]);
}