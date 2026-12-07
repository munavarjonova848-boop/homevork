#include <stdio.h>

int main() {
    int i, a;

    printf("Quyidagi menu dan birini tanlang:\n 1.Shahar ichida\n 2.Shahar tashqarisida\n 3.Avtomagistralda\n");
    scanf("%d", &i);
    switch(i) {
        case 1:
            printf("Tezligni kiriting: ");
            scanf("%d", &a);
            if(a <= 60){
                printf("Avtomobil tezligi me'yordan oshmagan");
            } else {
                printf("Avtomobil tezligi me'yordan oshgan");
            }
        case 2:
            printf("Tezligni kiriting: ");
            scanf("%d", &a);
            if(a <= 80){
                printf("Avtomobil tezligi me'yordan oshmagan");
            } else {
                printf("Avtomobil tezligi me'yordan oshgan");
            }
        case 3:
            printf("Tezligni kiriting: ");
            scanf("%d", &a);
            if(a <= 120){
                printf("Avtomobil tezligi me'yordan oshmagan");
            } else {
                printf("Avtomobil tezligi me'yordan oshgan");
            }
        default:
            printf("Noto'g'ri son kiritldi!");
    }
    return 0;
}