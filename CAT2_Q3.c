#include <stdio.h>
#include <stdlib.h>

// Function to prompt user for 10 integers and write to "input.txt"
void inputToFile() {
    FILE *file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int numbers[10];
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    for (int i = 0; i < 10; i++) {
        fprintf(file, "%d\n", numbers[i]);
    }

    fclose(file);
    printf("Data written to input.txt\n");
}

// Function to read from "input.txt", calculate sum and average, and write to "output.txt"
void processAndOutput() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "w");
    if (inputFile == NULL || outputFile == NULL) {
        printf("Error opening files.\n");
        exit(1);
    }

    int numbers[10];
    int count = 0;
    int sum = 0;

    while (fscanf(inputFile, "%d", &numbers[count]) != EOF && count < 10) {
        sum += numbers[count];
        count++;
    }

    if (count == 0) {
        printf("No data found in input.txt.\n");
        exit(1);
    }

    double average = (double)sum / count;

    fprintf(outputFile, "Sum: %d\n", sum);
    fprintf(outputFile, "Average: %.2f\n", average);

    fclose(inputFile);
    fclose(outputFile);
    printf("Results written to output.txt\n");
}

// Function to read and display contents of "input.txt" and "output.txt"
void displayFiles() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "r");

    if (inputFile == NULL || outputFile == NULL) {
        printf("Error opening files for reading.\n");
        return;
    }

    printf("\nContents of input.txt:\n");
    int num;
    while (fscanf(inputFile, "%d", &num) != EOF) {
        printf("%d\n", num);
    }

    printf("\nContents of output.txt:\n");
    while (fscanf(outputFile, "%d", &num) != EOF) {
        printf("%d\n", num);
    }

    fclose(inputFile);
    fclose(outputFile);
}

int main() {
    inputToFile();
    processAndOutput();
    displayFiles();

    return 0;
}
