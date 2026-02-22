#include <stdio.h>
#include <string.h>
#include "soldier.h"

void processSoldiers(const char* inputFile, const char* outputFile) {
    FILE *in = fopen(inputFile, "r");
    FILE *out = fopen(outputFile, "w");
    
    if (!in || !out) {
        printf("Ошибка открытия файлов!\n");
        return;
    }

    struct Soldier s;
    fprintf(out, "--- Список лейтенантов ---\n");

    while (fscanf(in, "%s %s %s %s %s %d %d", 
           s.surname, s.name, s.rank, s.addr.city, s.addr.street, &s.addr.house, &s.addr.apt) != EOF) {
        
        if (strcmp(s.rank, "лейтенант") == 0) {
            fprintf(out, "%s %s, %s, ул. %s, д. %d\n", 
                    s.surname, s.name, s.addr.city, s.addr.street, s.addr.house);
        }
    }

    fclose(in);
    fclose(out);
}
