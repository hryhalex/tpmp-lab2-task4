#include <stdio.h>
#include "soldier.h"

int main() {
    printf("Обработка данных военнослужащих...\n");
    processSoldiers("data.txt", "result.txt");
    printf("Готово! Результаты в файле result.txt\n");
    return 0;
}
