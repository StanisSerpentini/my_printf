##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Compiles the libmy
##

SRC	=	count_nbr.c	\
		my_put_nbr_preci.c	\
		punbc.c	\
		psnbc.c	\
		my_putfloat.c	\
		my_putlongfloat.c	\
		my_putscientificwriting.c	\
		flag_g.c	\
		float_dec_to_hex_low.c	\
		float_dec_to_hex_up.c	\
		my_put_wchar_t.c	\
		my_put_wint_t.c	\
		my_wcharlen.c	\
		check_modulo.c	\
		check_lenght_modifier.c	\
		check_option.c	\
		my_printf.c	\
		my_compute_power_rec.c	\
		my_strlen.c	\
		my_putchar.c	\
		my_putstr.c	\
		my_strdup.c	\
		my_getnbr.c

OBJ	=	count_nbr.o	\
		my_put_nbr_preci.o	\
		punbc.o	\
		psnbc.o	\
		my_putfloat.o	\
		my_putlongfloat.o	\
		my_putscientificwriting.o	\
		flag_g.o	\
		float_dec_to_hex_low.o	\
		float_dec_to_hex_up.o	\
		my_put_wchar_t.o	\
                my_put_wint_t.o \
		my_wcharlen.o	\
		check_modulo.o	\
		check_lenght_modifier.o	\
		check_option.o	\
		my_printf.o	\
		my_compute_power_rec.o	\
		my_strlen.o	\
		my_putchar.o	\
		my_putstr.o	\
		my_strdup.o	\
		my_getnbr.o

libmy.a:
	epiclang -c $(SRC) -I./my.h -Wall -Wextra
	ar rc libmy.a $(OBJ)

all:	libmy.a

clean:
	find -type f \( -name '*~' -or -name '#*#' \) -delete
	find -type f \( -name '*.o' \) -delete
	find -type f \( -name '*.gcno' \) -delete
	find -type f \( -name '*.gcda' \) -delete

fclean:	clean
	rm -f libmy.a
	rm -f unit_tests

re:	fclean	libmy.a	clean

unit_tests:	fclean	libmy.a
	epiclang -o unit_tests $(SRC) bonus/tests/test_my_printf.c --coverage -lcriterion -I./my.h -L./ -lmy

tests_run:	unit_tests
	./unit_tests
