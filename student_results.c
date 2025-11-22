//simple c programming
/*
name: vincent murai mwangi
Reg: CT100/G/26182/25
Description: Arrays and nested loops
*/
#include <stdio.h>

// Step i: Define structure to hold student information
struct Student {
    char name[50];
    char regNo[20];
    int marks;
};

int main() {
    FILE *fp;
    struct Student s;

    // Step ii: Open the binary file for reading
    fp = fopen("results.dat", "rb");
    if (fp == NULL) {
        printf("open results.dat file!\n");
        return 1;
    }

    printf("=== Student Examination Results ===\n");

    // Step ii & iii: Read all student records and display name + marks
    while (fread(&s, sizeof(struct Student), 1, fp)) {
        printf("Name: %s | Marks: %d\n", s.name, s.marks);
    }

    fclose(fp); // Always close the file
    return 0;
}