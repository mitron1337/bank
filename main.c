#include <stdio.h>
#include <string.h>

#define MAX_HISTORY 20

typedef struct
{
    char name[50];
    float balance;
    float history[MAX_HISTORY];
    int count;
} Account;



int main(void){
    Account acc;
    printf("Ism kiriting\n");
    scanf("%s", acc.name);
    printf("Boshlangich balans: \n");
    scanf("%f", &acc.balance);
    acc.count = 0;
    char Acc;

    printf("\nSalom, %s! Balansingiz: %.2f\n", acc.name, acc.balance);
    int choise = 0;
    float amount = 0;
    do {
    printf("\nMenu:\n");
    printf("1. Balans\n");
    printf("2. Tarix\n");
    printf("3. Toldirish\n");
    printf("4. Pul yechish\n");
    printf("5. Chiqish\n");
    scanf("%d", &choise);
    
    switch (choise)
    {
    case 1:
        printf("balansingiz: %.2f\n", acc.balance);
        break;
    case 2:
        for(int i = 0; i < acc.count; i++){
           printf("%d: %.2f\n", i + 1, acc.history[i]);
        }
        break;
    case 3:
        printf("hozirgi hisobingiz: %.2f\n summani kiriting:\n", acc.balance);
        scanf("%f", &amount);
        acc.balance = amount + acc.balance;
        acc.history[acc.count] = amount;
        acc.count++;
        printf("balans: %.2f\n", acc.balance);
        break;

    case 4:
        printf("summani kiriting\n");
        scanf("%f", &amount);
        if(amount > acc.balance){
            printf("hisobingizda mablag yetarli emas");
            break;
        }
        acc.balance = acc.balance - amount;
         acc.history[acc.count] = -amount;
        acc.count++;
        printf("Yangi balans: %.2f\n", acc.balance);
        break;
    default:
        break;
    }
    } while (choise != 5);

    return 0;
}
