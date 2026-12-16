#include <string.h>
#include "era.h"

int ad_to_era(int y, int m, int d, EraDate *out) {

    /* 令和の開始日より前の場合 */
    if (y < 2019 ||
        (y == 2019 && m < 5) ||
        (y == 2019 && m == 5 && d < 1)) {
        return -1;
    }

    /* 西暦から令和への変換 */
    strcpy(out->era, "令和");
    out->year = y - 2019 + 1;
    out->month = m;
    out->day = d;

    return 0;
}