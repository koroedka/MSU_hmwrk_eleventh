all: main.o read_arr.o check_mbit.o sort.o
	gcc main.o read_arr.o check_mbit.o sort.o -o prog && del *.o

main.o: main.c head.h
	gcc -c main.c

read_arr.o: read_arr.c head.h
	gcc -c read_arr.c

check_mbit.o: check_mbit.c head.h
	gcc -c check_mbit.c

sort.o: sort.c head.h
	gcc -c sort.c