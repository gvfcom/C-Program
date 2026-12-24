/*
 * Student grades: reads students and two grades each, then prints their averages.
 * Made by Gabriel Velasco Fernandes.
 */

#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NAME_SIZE 101
#define LINE_SIZE 256
#define MAX_STUDENTS 1000
#define MAX_GRADE 10.0

typedef struct {
    char name[NAME_SIZE];
    int id;
    double grade1;
    double grade2;
} Student;

/* Read one line without its line break. A longer line is cut. Exit when the input ends. */
static void read_line(const char *prompt, char *text, size_t size) {
    printf("%s", prompt);
    fflush(stdout);
    if (fgets(text, (int)size, stdin) == NULL) {
        fprintf(stderr, "\nThe input ended too early.\n");
        exit(EXIT_FAILURE);
    }
    if (strchr(text, '\n') == NULL) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }
    text[strcspn(text, "\r\n")] = '\0';
}

/* Ask until the answer is a number between min and max. */
static double read_number(const char *prompt, double min, double max) {
    char line[LINE_SIZE];
    for (;;) {
        char *end;
        read_line(prompt, line, sizeof line);
        double value = strtod(line, &end);
        if (end != line && *end == '\0' && value >= min && value <= max) {
            return value;
        }
        printf("Enter a number from %.0f to %.0f.\n", min, max);
    }
}

static int read_integer(const char *prompt, int min, int max) {
    for (;;) {
        double value = read_number(prompt, min, max);
        if (value == floor(value)) {
            return (int)value;
        }
        printf("Enter a whole number.\n");
    }
}

int main(void) {
    int count = read_integer("Number of students: ", 1, MAX_STUDENTS);

    Student *students = malloc((size_t)count * sizeof *students);
    if (students == NULL) {
        fprintf(stderr, "Not enough memory.\n");
        return EXIT_FAILURE;
    }

    for (int i = 0; i < count; i++) {
        printf("\nStudent %d of %d\n", i + 1, count);
        read_line("  Name: ", students[i].name, sizeof students[i].name);
        students[i].id = read_integer("  Student ID: ", 0, 999999999);
        students[i].grade1 = read_number("  Grade 1: ", 0, MAX_GRADE);
        students[i].grade2 = read_number("  Grade 2: ", 0, MAX_GRADE);
    }

    printf("\n%-12s%-30s%s\n", "ID", "Name", "Average");
    for (int i = 0; i < count; i++) {
        double average = (students[i].grade1 + students[i].grade2) / 2;
        printf("%-12d%-30s%7.2f\n", students[i].id, students[i].name, average);
    }

    free(students);
    return EXIT_SUCCESS;
}
