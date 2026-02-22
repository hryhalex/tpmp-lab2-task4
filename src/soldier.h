#ifndef SOLDIER_H
#define SOLDIER_H

struct Address {
    char city[30], street[30];
    int house, apt;
};

struct Soldier {
    char surname[50], name[50], rank[30];
    struct Address addr;
};

void processSoldiers(const char* inputFile, const char* outputFile);

#endif
