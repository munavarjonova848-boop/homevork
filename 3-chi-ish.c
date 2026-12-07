#include <stdio.h>

int main() {
    int i;

    printf("Hafta kunining raqamini kiriting: ");
    scanf("%d", &i);

    switch(i) {
        case 1:
            printf("Dushanba- Dasturlash darsi");
            break;
        case 2:
            printf("Seshanba- Ingliz tili darsi");
            break;
        case 3:
            printf("Chorshanba- Sayrga chiqish");
            break;
        case 4:
            printf("Payshanba- Kitob o'qish ");
            break;
        case 5:
            printf("Juma- Dasturlash darsi");
            break;
        case 6:
            printf("Shanba- Ingliz tili darsi");
            break;
        case 7:
            printf("Yakshanba- dam olish kuni");
            break;
        default:
            printf("Bu raqamda hafta kuni mavjud emas");
    }
    return 0;
}