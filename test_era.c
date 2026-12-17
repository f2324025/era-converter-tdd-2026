#include <assert.h>
#include <string.h>
#include <stdio.h>
#include "era.h"

int main(void) {
    EraDate result = {0};

    /*テストケース①*/
    printf("テストケース①\n");
    assert(ad_to_era(2025, 12, 21, &result) == 0);
    assert(strcmp(result.era, "令和") == 0);
    assert(result.year == 7);
    assert(result.month == 12);
    assert(result.day == 21);
    printf("変換結果：%s%d年%d月%d日\n\n",
           result.era, result.year, result.month, result.day);

    /*テストケース②*/
    printf("テストケース②\n");
    assert(ad_to_era(2015, 10, 2, &result) == 0);
    assert(strcmp(result.era, "平成") == 0);
    assert(result.year == 27);
    assert(result.month == 10);
    assert(result.day == 2);
    printf("変換結果：%s%d年%d月%d日\n\n",
           result.era, result.year, result.month, result.day);

    /*テストケース③*/
    printf("テストケース③\n");
    assert(ad_to_era(1986, 12, 21, &result) == 0);
    assert(strcmp(result.era, "昭和") == 0);
    assert(result.year == 61);
    assert(result.month == 12);
    assert(result.day == 21);
    printf("変換結果：%s%d年%d月%d日\n\n",
           result.era, result.year, result.month, result.day);

    /*テストケース④*/
    printf("テストケース④\n");
    assert(ad_to_era(1913, 3, 12, &result) == 0);
    assert(strcmp(result.era, "大正") == 0);
    assert(result.year == 2);
    assert(result.month == 3);
    assert(result.day == 12);
    printf("変換結果：%s%d年%d月%d日\n\n",
           result.era, result.year, result.month, result.day);

    /*テストケース⑤*/
    printf("テストケース⑤\n");
    assert(ad_to_era(1900, 5, 1, &result) == 0);
    assert(strcmp(result.era, "明治") == 0);
    assert(result.year == 33);
    assert(result.month == 5);
    assert(result.day == 1);
    printf("変換結果：%s%d年%d月%d日\n\n",
           result.era, result.year, result.month, result.day);

    /*テストケース⑥*/
    printf("テストケース⑥\n");
    assert(ad_to_era(1899, 1, 3, &result) == -1);

    /* テストケース⑦*/
    int year = 0;
    int month = 0;
    int day = 0;

    printf("\nテストケース⑦\n");

    assert(era_date_to_gregorian(
        "令和", 7, 12, 21,
        &year, &month, &day) == 0);

    assert(year == 2025);
    assert(month == 12);
    assert(day == 21);

    printf("変換結果：%d年%d月%d日\n\n",
        year, month, day);


    /*テストケース⑧*/
        printf("テストケース⑧\n");

        assert(era_date_to_gregorian(
            "平成", 27, 10, 2,
            &year, &month, &day) == 0);

        assert(year == 2015);
        assert(month == 10);
        assert(day == 2);

        printf("変換結果：%d年%d月%d日\n\n",
            year, month, day);

 /* テストケース⑨：昭和から西暦への変換 */
    printf("テストケース⑨\n");

    assert(era_date_to_gregorian(
        "昭和", 61, 12, 21,
        &year, &month, &day) == 0);

    assert(year == 1986);
    assert(month == 12);
    assert(day == 21);

    printf("変換結果：%d年%d月%d日\n\n",
           year, month, day);


 /* テストケース⑨：昭和から西暦への変換 */
    printf("テストケース⑨\n");

    assert(era_date_to_gregorian(
        "昭和", 61, 12, 21,
        &year, &month, &day) == 0);

    assert(year == 1986);
    assert(month == 12);
    assert(day == 21);

    printf("変換結果：%d年%d月%d日\n\n",
           year, month, day);


    /*テストケース⑩*/
    printf("テストケース⑩\n");

    assert(era_date_to_gregorian(
        "大正", 2, 3, 12,
        &year, &month, &day) == 0);

    assert(year == 1913);
    assert(month == 3);
    assert(day == 12);

    printf("変換結果：%d年%d月%d日\n\n",
           year, month, day);

<<<<<<< HEAD
    /*テストケース⑪*/
    printf("テストケース⑪\n");

    assert(era_date_to_gregorian(
        "明治", 33, 5, 1,
        &year, &month, &day) == 0);

    assert(year == 1900);
    assert(month == 5);
    assert(day == 1);

    printf("変換結果：%d年%d月%d日\n\n",
           year, month, day);

    /*テストケース⑫*/
    printf("テストケース⑫\n");

    assert(era_date_to_gregorian(
        "明治", 32, 3, 31,
        &year, &month, &day) == -1);

=======
>>>>>>> parent of 959f052 (テストケース⑩を追加し、テストケース⑩の成功を確認)
    /*すべてのテストが成功した場合*/
    printf("\nテスト成功\n");

    return 0;
}