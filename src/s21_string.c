#include "s21_string.h"

int s21_memcmp(const void *str1, const void *str2, s21_size_t n) {
  const unsigned char *s1 = str1;
  const unsigned char *s2 = str2;
  int result = 0;
<<<<<<< HEAD
  s21_size_t i = 0;
  while (i < n && s1[i] == s2[i]) {
    i++;
  }
  if (i < n) {
    result = (int)(s1[i] - s2[i]);
=======
  // Флажочек брейка
  int br = 1;
  for (s21_size_t i = 0; i < n && br; i++) {
    if (s1[i] != s2[i]) {
      result = (int)(s1[i] - s2[i]);
      br = 0;
    }
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
  }
  return result;
}

void *s21_memchr(const void *str, int c, s21_size_t n) {
  const unsigned char *s = str;
  void *result = s21_NULL;
<<<<<<< HEAD
  s21_size_t i = 0;
  while (i < n && s[i] != (unsigned char)c) {
    i++;
  }
  if (i < n) {
    result = (void *)(s + i);
=======
  int br = 1;
  for (s21_size_t i = 0; i < n && br; i++) {
    if (s[i] == (unsigned char)c) {
      result = (void *)(s + i);
      br = 0;
    }
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
  }
  return result;
}

<<<<<<< HEAD
void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  unsigned char *d = (unsigned char *)dest;
  const unsigned char *s = (const unsigned char *)src;
  for (s21_size_t i = 0; i < n; i++) {
    d[i] = s[i];
  }
  return dest;
}

=======
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
s21_size_t s21_strlen(const char *str) {
  s21_size_t len = 0;
  while (str[len] != '\0') {
    len++;
  }
  return len;
}

char *s21_strchr(const char *str, int c) {
  char *result = s21_NULL;
  if (str != s21_NULL) {
    int br = 1;
    while (*str && br) {
      if (*str == (char)c) {
        result = (char *)str;
        br = 0;
      }
      str++;
    }
    if (c == '\0') {
      result = (char *)str;
    }
  }
  return result;
}

<<<<<<< HEAD
=======
void *s21_memcpy(void *dest, const void *src, s21_size_t n) {
  unsigned char *d = (unsigned char *)dest;
  const unsigned char *s = (const unsigned char *)src;
  for (s21_size_t i = 0; i < n; i++) {
    d[i] = s[i];
  }
  return dest;
}

>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
void *s21_memset(void *str, int c, s21_size_t n) {
  unsigned char *s = (unsigned char *)str;
  for (s21_size_t i = 0; i < n; i++) {
    s[i] = (unsigned char)c;
  }
  return str;
}

char *s21_strpbrk(const char *str1, const char *str2) {
  char *result = s21_NULL;
  int br = 1;
  while (*str1 && br) {
    const char *p = str2;
    while (*p) {
      if (*str1 == *p) {
        result = (char *)str1;
        br = 0;
      }
      p++;
    }
    if (result != s21_NULL) br = 0;
    str1++;
  }
  return result;
}

char *s21_strncat(char *dest, const char *src, s21_size_t n) {
  char *d = dest;
  while (*d) d++;
  while (n-- && (*d++ = *src++)) {
  }
  *d = '\0';
  return dest;
}

char *s21_strncpy(char *dest, const char *src, s21_size_t n) {
  s21_size_t i = 0;
  while (i < n && src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }
  while (i < n) {
    dest[i] = '\0';
    i++;
  }
  return dest;
}

int s21_strncmp(const char *str1, const char *str2, s21_size_t n) {
  int result = 0;
  while (n-- && *str1 && (*str1 == *str2)) {
    str1++;
    str2++;
  }
  if (n != (s21_size_t)-1) {
    result = *(unsigned char *)str1 - *(unsigned char *)str2;
  }
  return result;
}

s21_size_t s21_strcspn(const char *str1, const char *str2) {
  const char *s1 = str1;
  s21_size_t result = 0;
  int found = 0;
  while (*s1) {
    for (const char *s2 = str2; *s2; s2++) {
      if (*s1 == *s2) {
        found = 1;
        break;
      }
    }
    if (found) break;
    s1++;
  }
  result = s1 - str1;
  return result;
}

char *s21_strerror(int errnum) {
<<<<<<< HEAD
  static char *errors[] = {
#if defined(__APPLE__) && defined(__MACH__)
      "Undefined error: 0",
#else
      "Success",
#endif
=======
// список для macOS и других систем
#if defined(__APPLE__) && defined(__MACH__)
  static char *macos_errors[] = {
      "Undefined error: 0",  // Для macOS вместо "Success"
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
      "Operation not permitted",
      "No such file or directory",
      "No such process",
      "Interrupted system call",
      "Input/output error",
      "No such device or address",
      "Argument list too long",
      "Exec format error",
      "Bad file descriptor",
      "No child processes",
      "Resource temporarily unavailable",
      "Cannot allocate memory",
      "Permission denied",
      "Bad address",
      "Block device required",
      "Device or resource busy",
      "File exists",
      "Invalid cross-device link",
      "No such device",
      "Not a directory",
      "Is a directory",
      "Invalid argument",
      "Too many open files in system",
      "Too many open files",
      "Inappropriate ioctl for device",
      "Text file busy",
      "File too large",
      "No space left on device",
      "Illegal seek",
      "Read-only file system",
      "Too many links",
      "Broken pipe",
      "Numerical argument out of domain",
      "Result too large",
      "Resource deadlock avoided",
      "File name too long",
      "No locks available",
      "Function not implemented",
      "Directory not empty",
      "Too many levels of symbolic links",
      "Unknown error"};
<<<<<<< HEAD

  static int max_error = sizeof(errors) / sizeof(errors[0]);

  if (errnum >= 0 && errnum < max_error) {
    return errors[errnum];
  }

=======
  static int macos_max_error = sizeof(macos_errors) / sizeof(macos_errors[0]);

  if (errnum >= 0 && errnum < macos_max_error) {
    return macos_errors[errnum];
  }

#else
  static char *posix_errors[] = {"Success",  // Для POSIX-совместимых систем
                                 "Operation not permitted",
                                 "No such file or directory",
                                 "No such process",
                                 "Interrupted system call",
                                 "Input/output error",
                                 "No such device or address",
                                 "Argument list too long",
                                 "Exec format error",
                                 "Bad file descriptor",
                                 "No child processes",
                                 "Resource temporarily unavailable",
                                 "Cannot allocate memory",
                                 "Permission denied",
                                 "Bad address",
                                 "Block device required",
                                 "Device or resource busy",
                                 "File exists",
                                 "Invalid cross-device link",
                                 "No such device",
                                 "Not a directory",
                                 "Is a directory",
                                 "Invalid argument",
                                 "Too many open files in system",
                                 "Too many open files",
                                 "Inappropriate ioctl for device",
                                 "Text file busy",
                                 "File too large",
                                 "No space left on device",
                                 "Illegal seek",
                                 "Read-only file system",
                                 "Too many links",
                                 "Broken pipe",
                                 "Numerical argument out of domain",
                                 "Result too large",
                                 "Resource deadlock avoided",
                                 "File name too long",
                                 "No locks available",
                                 "Function not implemented",
                                 "Directory not empty",
                                 "Too many levels of symbolic links",
                                 "Unknown error"};
  static int posix_max_error = sizeof(posix_errors) / sizeof(posix_errors[0]);

  if (errnum >= 0 && errnum < posix_max_error) {
    return posix_errors[errnum];
  }

#endif

  // Для ошибок вне диапазона
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f
  static char unknown_error[50];
  snprintf(unknown_error, sizeof(unknown_error), "Unknown error: %d", errnum);
  return unknown_error;
}

char *s21_strrchr(const char *str, int c) {
  char *last = s21_NULL;
  char ch = (char)c;

  int i = 0;
  for (; str[i] != '\0'; i++) {
    if (str[i] == ch) {
      last = (char *)&str[i];
    }
  }

  if (ch == '\0') {
    last = (char *)str + i;
  }

  return last;
}

char *s21_strstr(const char *haystack, const char *needle) {
  char *result = s21_NULL;

  if (haystack != s21_NULL && needle != s21_NULL) {
    if (*needle == '\0') {
      result = (char *)haystack;
    } else {
      int found = 0;
      while (*haystack != '\0' && !found) {
        const char *h = haystack;
        const char *n = needle;
        while (*n != '\0' && *h == *n) {
          h++;
          n++;
        }
        if (*n == '\0') {
          result = (char *)haystack;
          found = 1;
        }
        haystack++;
      }
    }
  }

  return result;
}

char *s21_strtok(char *str, const char *delim) {
  static char *saved_string;
  char *begin = s21_NULL;
  char *end = s21_NULL;

  if (str != s21_NULL) {
    saved_string = str;
  }
  begin = saved_string;
  if (saved_string != s21_NULL) {
    while (*begin && s21_strchr(delim, *begin)) {
      begin++;
    }

    if (*begin == '\0') {
      saved_string = s21_NULL;
      begin = s21_NULL;
    } else {
      end = begin;
      while (*end && !s21_strchr(delim, *end)) {
        end++;
      }

      if (*end) {
        *end = '\0';
        saved_string = end + 1;
      } else {
        saved_string = s21_NULL;
      }
    }
  }
  return begin;
}

// 2. Реализация sprintf и sscanf

int s21_sprintf(char *str, const char *format, ...) {
  va_list args;
  va_start(args, format);
  int length = 0;

  while (*format) {
    if (*format == '%') {
      format++;
      if (*format == 'd' || *format == 'i') {
        int num = va_arg(args, int);
        char buffer[32];
        snprintf(buffer, sizeof(buffer), "%d", num);
        for (char *p = buffer; *p; p++) {
          str[length++] = *p;
        }
      } else if (*format == 's') {
        char *str_arg = va_arg(args, char *);
        if (str_arg == NULL) {
          str_arg = "(null)";
        }
        while (*str_arg) {
          str[length++] = *str_arg++;
        }
      } else if (*format == 'c') {
        char ch = (char)va_arg(args, int);
        str[length++] = ch;
      } else if (*format == '%') {
        str[length++] = '%';
      } else {
        str[length++] = '%';
        str[length++] = *format;
      }
    } else {
      str[length++] = *format;
    }
    format++;
  }

  str[length] = '\0';  // Завершение строки
  va_end(args);
  return length;
}

int s21_sscanf(const char *str, const char *format, ...) {
  va_list args;
  va_start(args, format);
  int length = 0;
  int status = 1;

  while (*format && status) {
    if (*format == '%') {
      format++;
      if (*format == 'd' || *format == 'i') {
        int *num = va_arg(args, int *);
        if (sscanf(str, "%d", num) != 1) {
          status = 0;
        } else {
          length += sizeof(int);
        }
      } else if (*format == 's') {
        char *str_arg = va_arg(args, char *);
        if (sscanf(str, "%s", str_arg) != 1) {
          status = 0;
        } else {
          length += s21_strlen(str_arg);
        }
      } else if (*format == 'c') {
        char *ch = va_arg(args, char *);
        if (sscanf(str, "%c", ch) != 1) {
          status = 0;
        } else {
          length += sizeof(char);
        }
      } else if (*format == '%') {
        if (*str == '%') {
          str++;
        } else {
          status = 0;
        }
      }
    } else {
      if (*str == *format) {
        str++;
        format++;
        length++;
      } else {
        status = 0;
      }
    }
  }

  va_end(args);
  return status ? length : 0;
}

void *s21_to_upper(const char *str) {
  char *upper_str = s21_NULL;

  if (str != s21_NULL) {
    int len = s21_strlen(str);
    upper_str = (char *)malloc(len + 1);
    if (upper_str != s21_NULL) {
      for (int i = 0; i <= len; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
          upper_str[i] = str[i] - 32;
        else
          upper_str[i] = str[i];
      }
    }
  }

  return upper_str;
}

void *s21_to_lower(const char *str) {
  char *lower_str = s21_NULL;

  if (str != s21_NULL) {
    int len = s21_strlen(str);
    lower_str = (char *)malloc(len + 1);
    if (lower_str != s21_NULL) {
      for (int i = 0; i <= len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
          lower_str[i] = str[i] + 32;
        else
          lower_str[i] = str[i];
      }
    }
  }

  return lower_str;
}

void *s21_insert(const char *src, const char *str, s21_size_t start_index) {
  char *res = s21_NULL;

  if (src != s21_NULL && str != s21_NULL) {
    s21_size_t src_len = s21_strlen(src), str_len = s21_strlen(str);
    if (start_index <= src_len) {
      res = (char *)malloc(src_len + str_len + 1);
      if (res != s21_NULL) {
        s21_memcpy(res, src, start_index);
        s21_memcpy(res + start_index, str, str_len);
        s21_memcpy(res + start_index + str_len, src + start_index,
                   src_len - start_index + 1);
      }
    }
  }

  return res;
}

void *s21_trim(const char *src, const char *trim_chars) {
  char *res = s21_NULL;

  if (src != s21_NULL && trim_chars != s21_NULL) {
    int len = s21_strlen(src);
    int start = 0, end = len;

    while (start < len && s21_strchr(trim_chars, src[start]) != s21_NULL)
      start++;
    while (end > start && s21_strchr(trim_chars, src[end - 1]) != s21_NULL)
      end--;

    if (end <= start) {
      res = (char *)malloc(1);
      if (res != s21_NULL) *res = '\0';
    } else {
      res = (char *)malloc(end - start + 1);
      if (res != s21_NULL) {
        s21_memcpy(res, src + start, end - start);
        res[end - start] = '\0';
      }
    }
  }

  return res;
}