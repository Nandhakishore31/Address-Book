address.exe: contact.o file.o populate.o main.o
	gcc -o address.exe contact.o file.o populate.o main.o
contact.o: contact.o
	gcc -c contact.c
file.o: file.c
	gcc -c file.c
populate.o: populate.c
	gcc -c populate.c
main.o: main.c
	gcc -c main.c
clean:
	rm *.exe *.o