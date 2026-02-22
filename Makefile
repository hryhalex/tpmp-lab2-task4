all:
	gcc src/main.c src/soldier.c -o lab2-task4

clean:
	rm -f lab2-task4 result.txt
