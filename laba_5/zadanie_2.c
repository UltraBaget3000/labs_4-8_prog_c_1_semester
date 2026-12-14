#include <stdio.h>

int main(void) {
    int rssi[12] = {-60, -59, -61, -58, -70, -74, -68, -57, -58, -62, -75, -71};
    int n = 12;
    int active[12] = {0};  // массив флагов: 0 — спокойно, 1 — движение

    //шаг 1 ставим флаги по скачкам
    for (int i = 1; i < n; i++) {
        int diff = rssi[i] - rssi[i - 1];
        if (diff < 0)        // модуль
            diff = -diff;

        if (diff > 5)
            active[i] = 1;
    }

    //шаг 2 печатаем флаги, чтобы видеть глазами
    printf("Флаги активности: ");
    for (int i = 0; i < n; i++)
        printf("%d", active[i]);
    printf("\n");

    //шаг 3 считаем интервалы, длительность, самый длинный
    int intervals = 0, total_active = 0;
    int best_len = 0, best_start = 0, cur_len = 0, cur_start = 0;

    for (int i = 0; i < n; i++) {
        if (active[i] == 1) {
            total_active++;
            if (cur_len == 0) {  // началась новая серия
                cur_start = i;
                intervals++;       // каждое начало серии = новый интервал
            }
            cur_len++;
            if (cur_len > best_len) {
                best_len = cur_len;
                best_start = cur_start;
            }
        } else {
            cur_len = 0;           // серия кончилась
        }
    }

    printf("Интервалов активности: %d\n", intervals);
    printf("Суммарная активность: %d сек\n", total_active);
    printf("Самый длинный интервал: с %d по %d сек (длина %d)\n",
           best_start, best_start + best_len - 1, best_len);
    printf("Спокойно %.1f%% времени\n", 100.0f * (n - total_active) / n);

    return 0;
}
