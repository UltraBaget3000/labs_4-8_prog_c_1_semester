//1 Найти количество нулевых и единичных битов в целом неотрицательном числе a.
#include <stdio.h>
#define bit (sizeof(unsigned int) * 8)

int get_bit(unsigned int a, int i) {
    return (a >> i) & 1;  //перебираем 1 и 0 и "умножим" на 1
}

int main(void) {
    int input; 
    printf("введите число: ");
    scanf("%d", &input);  
    if (input < 0) {
        printf("нужно неотрицательное число\n");
        return 1;
    }

    unsigned int a = input;  //кладём в unsigned

    int count1 = 0; // счётчик1
    int count0 = 0; // счётчик0
   
    for (int i = 0; i < bit; i++) {
        if (get_bit(a, i) == 1) {
            count1++;  // нашли единичку
        } else {
            count0++;  // иначе это нолик
        }
    }

    printf("единиц: %d\n", count1);
    printf("нулей: %d\n", count0);
    return 0;
}
