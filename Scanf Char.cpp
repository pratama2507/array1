#include<iostream>
using namespace std;
int main() {
    int i;
    char kar[5];
    printf("Inputan Data:\n");
    // Pengisian elemen array
    for (i=0;i<5;i++)
        scanf("%c",&kar[i]);
        //Menampilkan data ke layar
        printf("\nOutput Data\n");
        for (i=0;i<5;i++)
            printf("%c\n",kar[i]);

}