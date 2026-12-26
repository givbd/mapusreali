
CONFIG=rn_mul.o rn_add.o
rn_operators = src/basic_operators/real_numbers/

none:
	echo "i do nothing because i do nothing"


rn_add.o: $(rn_operators)/fundemental_operators/rn_add.s headers/mapusreali.h
	cc -c $(rn_operators)/fundemental_operators/rn_add.s 
	mv rn_add.o build
rn_mul.o:$(rn_operators)/fundemental_operators/rn_mul.s headers/mapusreali.h
	cc -c $(rn_operators)/fundemental_operators/rn_mul.s
	mv rn_mul.o build
clean:
	rm build/* 



























