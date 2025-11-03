#include <stdio.h>
#include <stdlib.h>
void writeIntegers() {
    FILE *fptr;
    int i, num;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing!\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
}

// Function to read integers, calculate sum & average, and write to output.txt
void processIntegers() {
    FILE *fin, *fout;
    int num, count = 0, sum = 0;
    float average;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fin);

    if (count == 0) {
        printf("No numbers found in input.txt\n");
        return;
    }

    average = (float)sum / count;

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }

    fprintf(fout, "Sum: %d\n", sum);
    fprintf(fout, "Average: %.2f\n", average);
    fclose(fout);
}

// Function to display contents of both files
void displayFiles() {
    FILE *fptr;
    char ch;

    printf("Contents of input.txt\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }
    fclose(fptr);

    printf("Contents of output.txt\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fptr)) != EOF) {
        putchar(ch);
    }
    fclose(fptr);
}

// Main function
int main() {
    writeIntegers();
    processIntegers();
    displayFiles();

    return 0;
}