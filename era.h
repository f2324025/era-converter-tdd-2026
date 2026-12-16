#ifndef ERA_H
#define ERA_H

typedef struct{
    char era[16];
    int year;
    int month;
    int day;
} EraDate;

int ad_to_era(int y, int m, int d, EraDate *out);

#endif