#include <stdio.h>

int main() {
    int i;

    printf("Quyidagi menu dan ichimlik tanlang:\n 1. suv\n 2. choy\n 3. kofe\n 4. sharbat\n");
    scanf("%d", &i);

    switch(i) {
        case 1:
            printf("Siz suvni tanladingiz: ");
            break;
        case 2:
            printf("Siz choyni tanladingiz: ");
            break;
        case 3:
            printf("Siz kofeni tanladingiz: ");
            break;
        case 4:
            printf("Siz sharbatni tanladingiz: ");
            break;
        default:
            printf("Noto'g'ri son kiritildi!");
    }
    return 0;
}