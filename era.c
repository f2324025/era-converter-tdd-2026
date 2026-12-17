#include <stdio.h>
#include <string.h>
#include "era.h"

int ad_to_era(int y, int m, int d, EraDate *out) {

    /* 入力対象期間の確認 */
    if (y < 1900 ||
        (y == 1900 && m < 4) ||
        (y == 1900 && m == 4 && d < 1)) {

        printf("入力範囲外です。1900年4月1日（明治33年4月1日）以降の日付を入力してください。\n");
        return -1;
    }

    /* 令和への変換 */
    if (y > 2019 ||
        (y == 2019 && m >= 5)) {

        strcpy(out->era, "令和");
        out->year = y - 2019 + 1;
    }

    /* 平成への変換 */
    else if (y > 1989 ||
             (y == 1989 && m > 1) ||
             (y == 1989 && m == 1 && d >= 8)) {

        strcpy(out->era, "平成");
        out->year = y - 1989 + 1;
    }

    /* 昭和への変換 */
    else if (y > 1926 ||
             (y == 1926 && m == 12 && d >= 25)) {

        strcpy(out->era, "昭和");
        out->year = y - 1926 + 1;
    }

    /* 大正への変換 */
    else if (y > 1912 ||
             (y == 1912 && m > 7) ||
             (y == 1912 && m == 7 && d >= 30)) {

        strcpy(out->era, "大正");
        out->year = y - 1912 + 1;
    }

    /* 明治への変換 */
    else if (y > 1868 ||
             (y == 1868 && m > 10) ||
             (y == 1868 && m == 10 && d >= 23)) {

        strcpy(out->era, "明治");
        out->year = y - 1868 + 1;
    }


    else {
        return -1;
    }

    out->month = m;
    out->day = d;

    return 0;
}

/* 元号から西暦への変換 */
int era_date_to_gregorian(
    const char *era, int era_year, int month, int day,
    int *year, int *out_month, int *out_day) {

    /* 令和から西暦への変換 */
    if (strcmp(era, "令和") == 0) {
        *year = 2019 + era_year - 1;
    }

    /* 平成から西暦への変換 */
    else if (strcmp(era, "平成") == 0) {
        *year = 1989 + era_year - 1;
    }

    /* 昭和から西暦への変換 */
    else if (strcmp(era, "昭和") == 0) {
        *year = 1926 + era_year - 1;
    }

    /* 大正から西暦への変換 */
    else if (strcmp(era, "大正") == 0) {
        *year = 1912 + era_year - 1;
    }

    /* 明治から西暦への変換 */
    else if (strcmp(era, "明治") == 0) {
        *year = 1868 + era_year - 1;
    }

    /* 対応していない元号 */
    else {
        return -1;
    }

    /* 入力対象期間の確認 */
    if (*year < 1900 ||
        (*year == 1900 && month < 4) ||
        (*year == 1900 && month == 4 && day < 1)) {

        printf("入力範囲外です。1900年4月1日（明治33年4月1日）以降の日付を入力してください。\n");
        return -1;
    }

    /* 月と日は共通処理 */
    *out_month = month;
    *out_day = day;

    return 0;
}