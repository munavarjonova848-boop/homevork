#include <stdio.h>

int main() {
    int i;
    float a, b, d, yuza;

    printf("Shakl tanlang:\n 1.Kvadrat\n 2.To'g'ri to'rtburchak\n 3.Uchburchak\n");
    scanf("%d", &i);

    switch(i) {
        case 1:
            printf("Tomonini kiritng: ");
            scanf("%f", &a);
            yuza = a * a;
            printf("Kvadrat yuzi: %.2f\n", yuza);
            break;
        case 2:
            printf("Eni va bo'yini kiriting: ");
            scanf("%f %f", &a, &b);
            yuza = a * b;
            printf("To'g'ri to'rtburchak yuzi: %.2f\n", yuza);
            break;
        case 3:

            printf("Asosi va balandligini kiriting: ");
            scanf("%f %f", &a, &d);
            yuza = (a * d) / 2.0f;
            printf("Uchburchak yuzi: %.2f\n", yuza);
            break;
        default:
            printf("Noto'g'ri son kiritildi: ");
            break;
    }
    return 0;
}