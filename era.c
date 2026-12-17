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

    /* 元号から西暦への変換処理は未実装 */
    return -1;
}