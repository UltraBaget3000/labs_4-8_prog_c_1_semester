//3 Чередуются ли единичные и нулевые биты
#include <stdio.h>
int get_bit(unsigned int a, int i) {
    return (a >> i) & 1;
}
int is_alternating(unsigned int a) {
    int i = 0;
    while ((a >> (i + 1)) > 0) {                //если после сдвига получился 0, значит все биты от позиции i+1 и выше - нули
        if (get_bit(a, i) == get_bit(a, i + 1)) //берём соседние биты, если они одинаковые - чередование сломано
            return 0;
        i++;
    }
    return 1;
}
int main(void) {
    unsigned int a;
    printf("введи число: ");
    scanf("%u", &a);

    if (is_alternating(a))
        printf("биты чередуются\n");
    else
        printf("биты не чередуются\n");
    return 0;
}
