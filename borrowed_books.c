//simple c programming
/*
name: vincent murai mwangi
Reg: CT100/G/26182/25
Description: Borrowed books
*/
#include <stdio.h>

int main() {
    FILE *fp;
    char title[100];

    fp = fopen("borrowed_books.txt", "a"); 
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter book title: ");
    fgets(title, sizeof(title), stdin);

    fprintf(fp, "%s", title);
    fclose(fp);

    printf("Book title successfully stored in borrowed_books.txt\n");
    return 0;
}