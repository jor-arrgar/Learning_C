#include <stdio.h>


void outside_function() {
    printf("This is an outside function.\n");
}

void function_with_parameters(int a, int b) {
    printf("The sum of %d and %d is %d.\n", a, b, a + b);
}

int main() {
    printf("Hello, C World!\n");
    /*printf(253);*/
    printf("%d", 253);
    printf("\n");
    printf("%f", 253.34);
    printf("\nC\n");
    printf("Score: %f. Level: %d\n", 42.8, 4);
    printf("Score: %f. Level: %d. Points: %f. Mark: %c.\n", 42.8, 4, 18.9, "A");
    printf("\n\n\n");


    int level = 23;
    printf("Score: %d\n", level);
    float score = 42.8;
    double points = 18.9;
    char mark = 'A';
    printf("Score: %f. Level: %d. Points: %f. Mark: %c.\n", score, level, points, mark);
    
    int x = 5;
    int y = 11;
    int sum = x + y;
    int z = 5 + 10;
    printf("Sum: %d\n, Z: %d\n", sum, z);
    printf("Multiplication: %d\n", x * y);
    printf("Division truncada (cociente): %d\n", y / x);
    const float pi = 3.14159;
    printf("Division (con decimales): %f\n", y / pi);

    
    // This is a single-line comment
    /*
     * This is a multi-line comment
     * that spans multiple lines.
     * 
     * Astherisk is used to indicate the continuation of the comment on each line,
     * but it's not mandatory.
     */


    char input;
    //scanf("%c", &input);
    //printf("You entered: %c\n", input);

    //printf("Enter two integers: ");
    //scanf("%d %d", &x, &y);  // Re-writes x and y values (memory addresses) from before
    //printf("\nSum: %d\n", x + y);

    int j = x + y; // If a new variable is declared with the same name as an existing variable, it will shadow the previous variable within its scope. In this case, j will be a new variable that holds the sum of x and y, and it will not affect the previous variables x and y.
    if (z > 100) {
        printf("The sum is greater than 100.\n");
    } else if (z > 10) {
        printf("The sum is greater than 10.\n");
    } else {
        printf("The sum is 10 or less.\n");
    }


    /*
    int counter;
    printf("Enter a counter value: ");
    scanf("%d", &counter);
    switch (counter) {
        case 0: 
            printf("Counter is zero.\n");
            break;
        case 4:
            printf("Counter is four.\n"); // Si entra 4, se ejecuta hasta el break
        case 1:
            printf("Counter is one.\n");
        case 2:
            printf("Counter is two.\n"); // si se accede a el directamente no se ejecutan los cases sin break
            break;
        case 3:
            printf("Counter is three.\n");
        default:
            printf("Counter is greater than 4.\n");   // Break por defecto
    }
    counter++;
    */

    char letters[3] = {'A', 'B', 'C'}; // Array of characters (string)
    for (int i = 0; i < 3; i++) {
        printf("%c ", letters[i]);
    }
    printf("\n");

    char numbers[3] = {1, 2, 3};
    sum = 0;
    for (int i=0; i<3; i++){
        sum += numbers[i];
    }
    printf("Sum of numbers: %d\n", sum);

    int multiarray[2][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8}
    };
    printf("Element at [0][2]: %d\n", multiarray[0][2]);

    for (int i=0; i<2; i++){
        for (int j=0; j<4; j++){
            printf("%d ", multiarray[i][j]);
        }
        printf("\n");
    }

    printf("\n\n");
    char name[] = "Alice 2 ";
    int age = 30;
    printf("Name: %s, Age: %d\n\n", name, age);

    /*
    char user_input[10];
    printf("Enter your name: ");
    scanf("%s", &user_input); // Reads a string input from the user and stores it
    
    // Clear the input buffer to remove the leftover newline
    while (getchar() != '\n');
    
    char user_input2[50];
    printf("Surnames: ");
    //scanf("%s", &user_input2);
    fgets(user_input2, sizeof(user_input2), stdin); // Reads a line of input from the user and stores it, including spaces
    printf("\nHello, %s %s!\n", user_input, user_input2);
    */
    printf("\n\n");
    outside_function();

    void internal_function(){
        printf("This is an internal function.\n");
    }
    internal_function();

    function_with_parameters(5, 10);

    int value = 10;
    printf("Memory address of value: %p\n", &value);


    printf("\n\n");
    int pointer_array[] = {15, 2, 3, 34, 5};
    int* ptr = pointer_array;
    printf("First element pointer: %d\n", *ptr); // Access the first element using the pointer
    int size0 = sizeof(pointer_array);
    int size1 = sizeof(pointer_array[0]);
    printf("Size of pointer_array: %d bytes\n", size0);
    printf("Size of pointer_array[0]: %d bytes\n", size1);
    printf("\nSame pointer: %d\n%p %p\n", &pointer_array[0]==ptr, &pointer_array[0], ptr); // Check if the pointer is at the first element

    printf("List size: %lu\n", sizeof(pointer_array) / sizeof(pointer_array[0])); // Calculate the number of elements in the array
    for (int i=0; i<size0/size1; i++){
        printf("%d (M: %p)\n", *ptr, ptr); // Access each element using the pointer
        ptr++; // Move the pointer to the next element
    }

    char arr[] = {'a', 'b', 'c', 'd', 'e'};
    printf("\n\nChecking movements of pointer: %c vs %c\n", *(arr+2), arr[2]); // Access the element at index 2 using pointer arithmetic

    printf("\n\n");
    char str[] = "Hello, World!";
    char* str_ptr = str; // str is already a pointer to the first element of the array

    int n_chars = sizeof(str) / sizeof(str[0]);
    printf("String: %s (%d characters) - (%d vs %d)\n", str, n_chars, sizeof(str), sizeof(str_ptr)); // 
    for (int i = 0; i < n_chars - 1; i++) { // -1 to avoid printing the null terminator
        printf("%i | %c ; %c ; %p (%d)\n", i, str[i], *(str + i), (str + i), sizeof(str[i]));
    }
    printf("\n");
    for (int i = 0; i < n_chars; i++) { // -1 to avoid printing the null terminator
        printf("%d | %c ; %c ; %p (%d)\n", i, str[i], *(str + i), (str + i), sizeof(str[i]));
    }


    char n = '1';
    int num = n - '0'; // Convert character digit to integer
    char n2 = num + '0'; // Convert integer back to character digit
    printf("\n\nCharacter: %c, Integer: %d, Back to Character: %c\n", n, num, n2);


    







    







    return 0;
}