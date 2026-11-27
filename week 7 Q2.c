#include <stdio.h>
#include <stdlib.h>

#define FILE_NAME "results.dat"
#define NAME_LEN 100
#define REG_LEN 30

typedef struct {
    char name[NAME_LEN];
    char regNumber[REG_LEN];
    double totalMarks;
} Student;

int main(void) {
    FILE *file = fopen(FILE_NAME, "rb");
    if (file == NULL) {
        perror("Error opening results.dat");
        return 1;
    }

    Student record;
    int count = 0;

    printf("=== Student Examination Results ===\n");
    while (fread(&record, sizeof(Student), 1, file) == 1) {
        count++;
        printf("%d. Name: %s | Marks: %.2f\n", count, record.name, record.totalMarks);
    }

    if (ferror(file)) {
        perror("Error reading from results.dat");
        fclose(file);
        return 1;
    }

    if (count == 0) {
        printf("No student records found in %s.\n", FILE_NAME);
    }

    fclose(file);
    return 0;
}
