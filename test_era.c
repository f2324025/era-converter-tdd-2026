#include <assert.h>
#include <string.h>
#include <stdio.h>
#include "era.h"

int main(void){
    EraDate result = {0};

    /*テストケース①*/
    assert(ad_to_era(2025, 12, 21, &result) == 0);
    assert(strcmp(result.era, "令和") == 0);
    assert(result.year == 7);
    assert(result.month == 12);
    assert(result.day == 21);
    
    /*テストケース②*/
    assert(ad_to_era(2015, 10, 2, &result) == 0);
    assert(strcmp(result.era, "平成") == 0);
    assert(result.year == 27);
    assert(result.month == 10);
    assert(result.day == 2);

    /* テストケース③*/
    assert(ad_to_era(1986, 12, 21, &result) == 0);
    assert(strcmp(result.era, "昭和") == 0);
    assert(result.year == 61);
    assert(result.month == 12);
    assert(result.day == 21);

    /* テストケース④*/
    assert(ad_to_era(1913, 3, 12, &result) == 0);
    assert(strcmp(result.era, "大正") == 0);
    assert(result.year == 2);
    assert(result.month == 3);
    assert(result.day == 12);

    /* テストケース⑤*/
    assert(ad_to_era(1900, 5, 1, &result) == 0);
    assert(strcmp(result.era, "明治") == 0);
    assert(result.year == 33);
    assert(result.month == 5);
    assert(result.day == 1);

    /* テストケース⑥ */
    assert(ad_to_era(1899, 1, 3, &result) == -1);

    printf("テスト成功\n");

    return 0;
}