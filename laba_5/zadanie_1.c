//a3
#include <stdio.h>
int main(void) {
    int rssi[24] = {-42, -55, -67, -81, -88, -79, -60, -45, -39, -52,
                    -63, -74, -85, -90, -77, -58, -44, -41, -53, -66,
                    -72, -80, -59, -47};
    int n = 24;

    int excellent = 0, working = 0, weak = 0;
    int sum = 0;

    //подсчёт по зонам и среднее
    for (int i = 0; i < n; i++) {
        if (rssi[i] > -50)
            excellent++;
        else if (rssi[i] >= -70)
            working++;
        else
            weak++;

        sum += rssi[i];
    }
    printf("отличная связь (> -50):   %d\n", excellent);
    printf("рабочая связь (-50..-70): %d\n", working);
    printf("слабая связь (< -70):     %d\n", weak);
    printf("средний уровень за сутки: %.2f dBm\n", (float)sum / n);

    int best_len = 0, best_start = 0;   //лучшая 
    int cur_len = 0, cur_start = 0;     //текущая

    for (int i = 0; i < n; i++) {
        if (rssi[i] < -70) {
            if (cur_len == 0)   //серия только началась - запомнили старт
                cur_start = i;
            cur_len++;
            if (cur_len > best_len) {  //нашли серию длиннее - обновили рекорд
                best_len = best_start = 0; 
                best_len = cur_len;
                best_start = cur_start;
            }
        } else {
            cur_len = 0;  //серия прервалась
        }
    }

    if (best_len > 0)
        printf("самый длинный провал (часы) %d-%d (длина %d)\n",
               best_start, best_start + best_len - 1, best_len);
    else
        printf("провалов не было\n");

    return 0;
}
