#include <stdio.h>

int main() {
    FILE *inFile, *outFile;
    int num, sum = 0;

    inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error! Could not open input.txt.\n");
        printf("Make sure 'input.txt' exists in the same folder as your program.\n");
        return 1;
    }

    while (fscanf(inFile, "%d", &num) == 1) {
        sum += num;
    }
    fclose(inFile); 

    outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error! Could not create output.txt.\n");
        return 1;
    }

    fprintf(outFile, "Sum of numbers = %d\n", sum);
    fclose(outFile); 

    printf("Success! Sum (%d) has been written to output.txt.\n", sum);

    return 0;
}