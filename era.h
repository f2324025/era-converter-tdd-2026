#ifndef ERA_H
#define ERA_H

typedef struct{
    char era[16];
    int year;
    int month;
    int day;
} EraDate;

/*西暦から元号への変換*/
int ad_to_era(int y, int m, int d, EraDate *out);

/*元号から西暦への変換*/
int era_date_to_gregorian(
    const char *era, int era_year, int month, int day,
    int *year, int *out_month, int *out_day);

#endif