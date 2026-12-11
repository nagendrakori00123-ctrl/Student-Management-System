
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s[100];
    int choice, count = 0, i, search, found;

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count < 100) {
                    printf("Enter Roll Number: ");
                    scanf("%d", &s[count].roll);

                    printf("Enter Student Name: ");
                    scanf(" %49[^\n]", s[count].name);

                    printf("Enter Marks: ");
                    scanf("%f", &s[count].marks);

                    count++;
                    printf("Student Added Successfully!\n");
                } else {
                    printf("Student limit reached!\n");
                }
                break;

            case 2:
                if (count == 0) {
                    printf("No Student Records Found!\n");
                } else {
                    printf("\n--- Student Records ---\n");

                    for (i = 0; i < count; i++) {
                        printf("\nRoll Number: %d\n", s[i].roll);
                        printf("Name: %s\n", s[i].name);
                        printf("Marks: %.2f\n", s[i].marks);
                    }
                }
                break;

            case 3:
                printf("Enter Roll Number to Search: ");
                scanf("%d", &search);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (s[i].roll == search) {
                        printf("\nStudent Found!\n");
                        printf("Roll Number: %d\n", s[i].roll);
                        printf("Name: %s\n", s[i].name);
                        printf("Marks: %.2f\n", s[i].marks);
                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("Student Not Found!\n");
                }
                break;

            case 4:
                printf("Thank You!\n");
                return 0;

            default:
                printf("Invalid Choice! Try Again.\n");
        }
    }

    return 0;
}
