#include <stdio.h>

int main() {
    int n;
    float total = 0, percentage;
    char grade;

    // Input number of subjects
    printf("Enter number of subjects: ");
    scanf("%d", &n);

    int marks[n];

    // Input marks using array
    for (int i = 0; i < n; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }

    // Calculate percentage
    percentage = total / n;

    // Grade calculation using conditional statements
    if (percentage >= 90) {
        grade = 'A';
    } else if (percentage >= 75) {
        grade = 'B';
    } else if (percentage >= 50) {
        grade = 'C';
    } else {
        grade = 'F';
    }

    // Display results
    printf("\nTotal Marks = %.2f", total);
    printf("\nPercentage = %.2f%%", percentage);
    printf("\nGrade = %c", grade);

    return 0;
}