#include <check.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "s21_string.h"

START_TEST(test_s21_memchr) {
  char str[] = "hello world";
  ck_assert_ptr_eq(s21_memchr(str, 'o', 11), memchr(str, 'o', 11));
  ck_assert_ptr_eq(s21_memchr(str, 'x', 11), memchr(str, 'x', 11));
}
END_TEST

START_TEST(test_s21_memcmp) {
  char str1[] = "abcde";
  char str2[] = "abcdf";
  ck_assert_int_eq(s21_memcmp(str1, str2, 5), memcmp(str1, str2, 5));
  ck_assert_int_eq(s21_memcmp(str1, str1, 5), memcmp(str1, str1, 5));
}
END_TEST

START_TEST(test_s21_memcpy) {
  char src[] = "hello world";
  char dest1[20] = {0};
  char dest2[20] = {0};
  s21_memcpy(dest1, src, 11);
  memcpy(dest2, src, 11);
  ck_assert_mem_eq(dest1, dest2, 11);
}
END_TEST

START_TEST(test_s21_memset) {
  char str1[50] = "hello world";
  char str2[50] = "hello world";
  s21_memset(str1, 'x', 5);
  memset(str2, 'x', 5);
  ck_assert_str_eq(str1, str2);
}
END_TEST

START_TEST(test_s21_strlen) {
  char str[] = "hello world";
  ck_assert_int_eq(s21_strlen(str), strlen(str));
}
END_TEST

START_TEST(test_s21_strchr) {
  char str[] = "hello world";
  ck_assert_ptr_eq(s21_strchr(str, 'o'), strchr(str, 'o'));
  ck_assert_ptr_eq(s21_strchr(str, 'x'), strchr(str, 'x'));
}
END_TEST

START_TEST(test_s21_strrchr) {
  char str[] = "hello world";
  ck_assert_ptr_eq(s21_strrchr(str, 'o'), strrchr(str, 'o'));
  ck_assert_ptr_eq(s21_strrchr(str, 'x'), strrchr(str, 'x'));
}
END_TEST

START_TEST(test_s21_strncat) {
  char dest1[20] = "hello";
  char dest2[20] = "hello";
  char src[] = " world";
  s21_strncat(dest1, src, 3);
  strncat(dest2, src, 3);
  ck_assert_str_eq(dest1, dest2);
}
END_TEST

START_TEST(test_s21_strncpy) {
  char src[] = "source";
  char dest1[20] = {0};
  char dest2[20] = {0};

  s21_strncpy(dest1, src, 10);
  strncpy(dest2, src, 10);

  ck_assert_str_eq(dest1, dest2);
}
END_TEST

START_TEST(test_s21_strncmp) {
  char str1[] = "abcdef";
  char str2[] = "abcxyz";
  ck_assert_int_eq(s21_strncmp(str1, str2, 3), strncmp(str1, str2, 3));
  ck_assert_int_eq(s21_strncmp(str1, str2, 5), strncmp(str1, str2, 5));
}
END_TEST

START_TEST(test_s21_strcspn) {
  char str1[] = "abcdef";
  char str2[] = "xyz";
  char str3[] = "cd";
  ck_assert_int_eq(s21_strcspn(str1, str2), strcspn(str1, str2));
  ck_assert_int_eq(s21_strcspn(str1, str3), strcspn(str1, str3));
}
END_TEST

START_TEST(test_s21_strpbrk) {
  char str1[] = "abcdef";
  char str2[] = "xyz";
  char str3[] = "cd";
  ck_assert_ptr_eq(s21_strpbrk(str1, str2), strpbrk(str1, str2));
  ck_assert_ptr_eq(s21_strpbrk(str1, str3), strpbrk(str1, str3));
}
END_TEST

START_TEST(test_s21_strstr) {
  char haystack[] = "abcdef";
  char needle1[] = "cde";
  char needle2[] = "xyz";
  ck_assert_ptr_eq(s21_strstr(haystack, needle1), strstr(haystack, needle1));
  ck_assert_ptr_eq(s21_strstr(haystack, needle2), strstr(haystack, needle2));
}
END_TEST

START_TEST(test_s21_strtok) {
  char str1[] = "hello,world,!";
  char str2[] = "hello,world,!";
  char *delim = ",";
  char *token1 = s21_strtok(str1, delim);
  char *token2 = strtok(str2, delim);
  while (token1 && token2) {
    ck_assert_str_eq(token1, token2);
    token1 = s21_strtok(NULL, delim);
    token2 = strtok(NULL, delim);
  }
  ck_assert_ptr_eq(token1, token2);
}
END_TEST

START_TEST(test_s21_strerror) {
  for (int i = 0; i < 5; i++) {
    ck_assert_str_eq(s21_strerror(i), strerror(i));
  }
}
END_TEST

START_TEST(test_s21_sprintf) {
  char str[80];
  char str_orig[80];
  int t1 = 1;
  int res1 = s21_sprintf(str, "%d + df", t1);
  int res1notS21 = sprintf(str_orig, "%d + df", t1);
  ck_assert_int_eq(res1, res1notS21);

  //  int res2 = s21_sprintf(str, "Число с плавающей точкой: %f", 123.456);
  //  int res2notS21 = sprintf(str_orig, "Число с плавающей точкой: %f",
  //  123.456); ck_assert_int_eq(res2, res2notS21);

  int res3 = s21_sprintf(str, "Symbol: %c", 'A');
  int res3notS21 = sprintf(str_orig, "Symbol: %c", 'A');
  ck_assert_int_eq(res3, res3notS21);

  int res4 = s21_sprintf(str, "Line: %s", "Hello, World!");
  int res4notS21 = sprintf(str_orig, "Line: %s", "Hello, World!");
  ck_assert_int_eq(res4, res4notS21);

  //    int res5 = s21_sprintf(str, "Unsigned number: %u", 3000000000u);
  //    int res5notS21 = sprintf(str_orig, "Unsigned number: %u", 3000000000u);
  //    ck_assert_int_eq(res5, res5notS21);

  int res6 = s21_sprintf(str, "Percent: %%");
  int res6notS21 = sprintf(str_orig, "Percent: %%");
  ck_assert_int_eq(res6, res6notS21);

  //    int res7 = s21_sprintf(str, "clear sign: %+d", 123);
  //    int res7notS21 = sprintf(str_orig, "clear sign: %+d", 123);
  //    ck_assert_int_eq(res7, res7notS21);

  //    int res8 = s21_sprintf(str, "Alignment: %-10d!", 123);
  //    int res8notS21 = sprintf(str_orig, "Alignment: %-10d!", 123);
  //    ck_assert_int_eq(res8, res8notS21);

  //    int res9 = s21_sprintf(str, "Space: % d", 123);
  //    int res9notS21 = sprintf(str_orig, "Space: % d", 123);
  //    ck_assert_int_eq(res9, res9notS21);

  //    short int small = 12345;
  //    int res10 = s21_sprintf(str, "short int: %hd", small);
  //    int res10notS21 = sprintf(str_orig, "short int: %hd", small);
  //    ck_assert_int_eq(res10, res10notS21);

  //    long int large = 1234567890;
  //    int res11 = s21_sprintf(str, "long int: %ld", large);
  //    int res11notS21 = sprintf(str_orig, "long int: %ld", large);
  //    ck_assert_int_eq(res11, res11notS21);
}
END_TEST

int compare_strings(const char *str1, const char *str2) {
  int result = strcmp(str1, str2);
  free((void *)str1);
  free((void *)str2);
  return result;
}

START_TEST(test_to_upper) {
  char *test_str = "Hello, World!";
  char *result_mine = (char *)s21_to_upper(test_str);
  char *result_std = (char *)s21_to_upper(test_str);

  ck_assert_int_eq(compare_strings(result_mine, result_std), 0);

  test_str = NULL;
  result_mine = (char *)s21_to_upper(test_str);
  ck_assert_ptr_null(result_mine);

  test_str = "";
  result_mine = (char *)s21_to_upper(test_str);
  result_std = (char *)s21_to_upper(test_str);
  ck_assert_int_eq(compare_strings(result_mine, result_std), 0);
}
END_TEST

START_TEST(test_to_lower) {
  char *test_str = "Hello, World!";
  char *result_mine = (char *)s21_to_lower(test_str);
  char *result_std = (char *)s21_to_lower(test_str);
  ck_assert_int_eq(compare_strings(result_mine, result_std), 0);

  test_str = NULL;
  result_mine = (char *)s21_to_lower(test_str);
  ck_assert_ptr_null(result_mine);

  test_str = "";
  result_mine = (char *)s21_to_lower(test_str);
  result_std = (char *)s21_to_lower(test_str);
  ck_assert_int_eq(compare_strings(result_mine, result_std), 0);
}
END_TEST

int compare_and_free(char *str1, const char *str2) {
  int result = strcmp(str1, str2);
  free(str1);
  return result;
}

START_TEST(test_s21_insert) {
  char *src = "Hello, world!";
  char *str = "beautiful ";
  int start_index = 7;
  const char *expected = "Hello, beautiful world!";
  char *result = (char *)s21_insert(src, str, start_index);
  ck_assert_int_eq(compare_and_free(result, expected), 0);

  src = NULL;
  result = (char *)s21_insert(src, str, start_index);
  ck_assert_ptr_null(result);

  src = "Hello, world!";
  str = NULL;
  result = (char *)s21_insert(src, str, start_index);
  ck_assert_ptr_null(result);

  src = "Hello, world!";
  str = "beautiful ";
  start_index = 20;
  result = (char *)s21_insert(src, str, start_index);
  ck_assert_ptr_null(result);

  src = "";
  str = "test";
  start_index = 0;
  result = (char *)s21_insert(src, str, start_index);
  expected = "test";
  ck_assert_int_eq(compare_and_free(result, expected), 0);
}
END_TEST

START_TEST(test_s21_trim) {
  char *src = "  \t\n Hello, world! \t\n  ";
  char *trim_chars = " \t\n";
  const char *expected = "Hello, world!";
  char *result = (char *)s21_trim(src, trim_chars);
  ck_assert_int_eq(compare_and_free(result, expected), 0);

  src = NULL;
  result = (char *)s21_trim(src, trim_chars);
  ck_assert_ptr_null(result);

  src = "  \t\n Hello, world! \t\n  ";
  trim_chars = NULL;
  result = (char *)s21_trim(src, trim_chars);
  ck_assert_ptr_null(result);

  src = "abc";
  trim_chars = "a";
  result = (char *)s21_trim(src, trim_chars);
  expected = "bc";
  ck_assert_int_eq(compare_and_free(result, expected), 0);

  src = "   ";
  trim_chars = " ";
  result = (char *)s21_trim(src, trim_chars);
  expected = "";
  ck_assert_int_eq(compare_and_free(result, expected), 0);
}
END_TEST

int main() {
  Suite *s1 = suite_create("s21_string");
  TCase *tc_core = tcase_create("core");

  tcase_add_test(tc_core, test_s21_memchr);
  tcase_add_test(tc_core, test_s21_memcmp);
  tcase_add_test(tc_core, test_s21_memcpy);
  tcase_add_test(tc_core, test_s21_memset);
  tcase_add_test(tc_core, test_s21_strlen);
  tcase_add_test(tc_core, test_s21_strchr);
  tcase_add_test(tc_core, test_s21_strrchr);
  tcase_add_test(tc_core, test_s21_strncat);
  tcase_add_test(tc_core, test_s21_strncpy);
  tcase_add_test(tc_core, test_s21_strncmp);
  tcase_add_test(tc_core, test_s21_strcspn);
  tcase_add_test(tc_core, test_s21_strpbrk);
  tcase_add_test(tc_core, test_s21_strstr);
  tcase_add_test(tc_core, test_s21_strtok);
  tcase_add_test(tc_core, test_s21_strerror);

  tcase_add_test(tc_core, test_s21_sprintf);

  tcase_add_test(tc_core, test_to_upper);
  tcase_add_test(tc_core, test_to_lower);
  tcase_add_test(tc_core, test_s21_trim);
  tcase_add_test(tc_core, test_s21_insert);

  suite_add_tcase(s1, tc_core);

  SRunner *sr = srunner_create(s1);
  srunner_set_fork_status(sr, CK_NOFORK);
  srunner_run_all(sr, CK_VERBOSE);
  int number_failed = srunner_ntests_failed(sr);
  srunner_free(sr);

  return number_failed == 0 ? 0 : 1;
}
