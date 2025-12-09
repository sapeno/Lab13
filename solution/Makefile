all: ./build/ ./main.out

./build/:
	mkdir -p ./build/

./main.out: ./build/main.o ./build/libLab13.a
	gcc ./build/main.o -o ./main.out -lLab13 -L./build/

./build/main.o: ./main.c
	gcc -c $^ -o $@ -I./include

./build/%.o: ./src/%.c
	gcc -c $^ -o $@ -I./include	

./build/libLab13.a: ./build/set.o
	ar rcs $@ $^

clean:
	rm -rf ./*.out ./build