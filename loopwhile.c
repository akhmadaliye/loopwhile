#include <stdio.h>

int main(){

    // 1. 1 dan 15 gacha sonlar ketma-ketligi

    // int i = 1;
    // while (i<=15){
    //     printf("%d ", i);
    //     i++;
    // }

    // 2. 1 dan N gacha sonlar ketma-ketligi

    // int n, i = 1;
    // printf("Son kiriting: "); scanf("%d", &n);
    // while (i<=n){
    //     printf("%d ", i);
    //     i++;
    // }

    // 3. Boshlang‘ich sondan 15 gacha chiqarish

    // int n;
    // printf("Son kiriting: "); scanf("%d", &n);
    // while (n <= 15){
    //     printf("%d ", n);
    //     n++;
    // }
    // while (n >= 15){
    //     printf("%d ", n);
    //     n--;
    // }

    // 4. Qadam (step) bilan chiqarish

    // int i, step;
    // printf("Ikkita son kiriting: "); scanf("%d %d", &i, &step);
    // while (i <= 15){
    //     printf("%d ", i);
    //     i += step;
    // }

    // 5. i dan n gacha sonlar ketma-ketligi

    // int i, n;
    // printf("ikita son kiriting: "); scanf("%d %d", &i, &n);
    // while (i<n){
    //     printf("%d ", i);
    //     i++;
    // }
    // while (i>=n){
    //     printf("%d ", i);
    //     i--;
    // }

    // 6. 1 dan 19 gacha sonlar yig‘indisi

    // int i = 1, sum = 0;
    // while (i<=19){
    //     sum += i;
    //     i++;
    // }
    // printf("%d", sum);

    // 7. 1 dan 20 gacha juft sonlar yig‘indisi

    // int i = 1, sum = 0;
    // while (i<=20){
    //     if (i % 2 == 0){
    //         sum += i;
    //     }
    //     i++;
    // }
    // printf("%d", sum);

    //  8. Sonlarning kvadratlari yig‘indisi

    // int i = 1, n, sum = 0;
    // printf("son kiriting: "); scanf("%d", &n);
    // while (i<=n){
    //     sum += i * i;
    //     i++;
    // }
    // printf("%d", sum);
    
    // 9. Sinfdagi talabalarning umumiy balli

//    int i = 0, bal, sum = 0;
//    printf("10 ta oquvchining balini kiriting: ");
//     while (i < 10) {
//         scanf("%d", &bal);
//         sum += bal;
//         i++;
//     }
//     printf("umumiy ball: %d", sum);

// 10. Sinfdagi talabalarning o‘rtacha yoshi

    // int yosh, sum = 0, i = 0;
    // float orta;
    // printf("5 nafar oquvchining yoshini kiriting: ");
    // while (i<5){
    //     scanf("%d", &yosh);
    //     sum += yosh;
    //     i++;
    // }
    // orta = sum / 5.0;
    // printf("%.1f", orta);

// 11. Kichik yoshdagi talabalarni topish

    int yosh, i=0, sum=0, n;
    printf("Talabalar sonini kiriting: "); scanf("%d", &n);
    printf("%d ta talabaning yoshini kirting: ", n);
    while (i < n){
        scanf("%d", &yosh);
        if (yosh <= 18){
            sum++;
        }
        i++;
    }
    printf("%d ta 18 yoshdan kichik talaba bor", sum);



}