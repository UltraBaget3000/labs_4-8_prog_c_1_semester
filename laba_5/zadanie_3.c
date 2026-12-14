#include <stdio.h>
int main(void) {
    int raw[20] = {120, 300, 900, 1500, 1700, 1600, 900, 700, 850,
                   1100, 1400, 1600, 1500, 900, 600, 400, 300, 500, 1200, 1500};
    int n = 20;
    int state = 0;      // текущее состояние: 0 — выкл, 1 — вкл
    int edges = 0;      // счётчик фронтов (переходов 0 -> 1)
    int pulse_len = 0;  // длина текущего импульса

    printf("Выход: ");
    for (int i = 0; i < n; i++) {
        if (state == 0 && raw[i] > 1200) {   // ВКЛЮЧИЛИСЬ
            state = 1;
            edges++;
            pulse_len = 1;
        } else if (state == 1 && raw[i] < 800) {  // ВЫКЛЮЧИЛИСЬ
            state = 0;
            printf("(импульс длиной %d) ", pulse_len);
            pulse_len = 0;
        } else if (state == 1) {             // внутри импульса — растёт
            pulse_len++;
        }
        // если state==0 и сигнал <= 1200 — просто ждём, ничего не делаем

        printf("%d", state);
    }
    // если замер кончился, а импульс ещё идёт:
    if (state == 1)
        printf(" (импульс длиной %d, не закончился)", pulse_len);

    printf("\nФронтов (включений): %d\n", edges);
    return 0;
}
