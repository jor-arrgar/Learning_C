#include <stdio.h>


int main() {
    printf("\n\n");
    printf("==================================\n");
    printf("        Pointers in C\n-----------------------------------\n");
    int x = 5;
    int* ptr = &x; // ptr is a pointer to an integer, and it holds the memory address of x
    printf("Value of x: %d\n", x); // Access the value of x
    printf("Memory address of x: %p\n", &x); // Access the memory
    printf("Value of ptr (memory address of x): %p\n", ptr); // Access the value of ptr (which is the memory address of x)
    printf("Value pointed to by ptr: %d\n", *ptr); // Access the value pointed to by ptr (which is the value of x)

    int x2 = *ptr; // Dereference the pointer to get the value of x and assign it to x2
    printf("Value of x2 (dereferenced ptr): %d\n", x2);
    printf("Memory address of x2: %p\n", &x2); // Access the memory address of x2
    printf("Equals: %d\n", ptr == &x2);

    printf("\n\n");

    char word[] = "Pointer";
    char* word_ptr = word; // word is already a pointer to the first element of the array
    printf("Word: %s\n", word); // Access the string using the array name
    printf("Memory address of word: %p = %p (%d)\n", &word, word_ptr, &word==word_ptr); // Access the memory address of the array
    printf("Word using pointer: %c\n", *word_ptr); 
    printf("- Letter 1: %c ·· %c - %p / %p\n", word[0], *(word_ptr+0), *word_ptr+0, word_ptr[0]);
    printf("- Letter 2: %c ·· %c - %p / %p\n", word[1], *(word_ptr+1), *word_ptr+1, word_ptr[1]);
    printf("- Letter 3: %c ·· %c - %p / %p\n", word[2], *(word_ptr+2), *word_ptr+2, word_ptr[2]);


    printf("\n\n");
    int n = 32342573;
    char str[20];
    sprintf(str, "%d", n); // Convert the integer n to a string and store it in str
    printf("Number: %d -- %s\n", n, str);

    printf("\n\n");

    printf("Pointer 1: %p\n", ptr);
    printf("Pointer 2: %p\n", word_ptr);

    printf("\n\n");
    int arr[] = {1, 2, 3, 4, 5};
    int* arr_ptr = arr; // arr is already a pointer to the first element of the array
    printf("Array: %d, %d, %d, %d, %d\n", arr[0], arr[1], arr[2], arr[3], arr[4]); // Access the elements of the array using the array name
    printf("First element of arr: %d\n", arr[0]); // Access the first element using the array name
    arr_ptr+=2; // Move the pointer to the third element of the array
    printf("Third element of arr using pointer (after pointer+2): %d\n", *arr_ptr); //
    printf("==================================\n");
}