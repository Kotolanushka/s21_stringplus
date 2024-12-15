<<<<<<< HEAD
CFLAGS=-Wall -Werror -Wextra -std=c11
LDFLAGS = -lcheck
=======
CFLAGS=-Wall -Werror -Wextra -std=c11 -lcheck
>>>>>>> e2b6081cbe34bcf791aeb42fa85a0fcf0347985f

# перед первым запуском убедиться, что установлены check и lcov ( + gcovr, если понадобится)

all: clean s21_string.a test

clean:
	rm -f *.o *.a gcov_report.html *.gcno *.gcov *.gcda tests s21_string
	rm -rf report

s21_string.a: clean
	gcc $(CFLAGS) -c s21_string.c -o s21_string
	ar rcs s21_string.a s21_string

test: s21_string.a
	gcc $(CFLAGS) -o tests tests.c s21_string.a $(shell pkg-config --cflags --libs check) 
	./tests

gcov_report: s21_string.a
	gcc $(CFLAGS) -o tests tests.c s21_string.a $(shell pkg-config --cflags --libs check) --coverage
	./tests
	# gcovr -o gcov_report.html --html --html-self-contained
	lcov --directory . --capture -o tests
	genhtml --output-directory report --legend tests