#include <stdio.h>

#define MAX 50

// Student strukturu
struct Student {
    int id;
    char name[30];
    int age;
    float grade;
};

int main() {
    struct Student students[MAX];
    int count = 0;
    int choice;
    int i, searchId, found;

    while (1) {
        printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Show All Students\n");
        printf("3. Search Student by ID\n");
        printf("4. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            if (count >= MAX) {
                printf("Student list is full!\n");
            } else {
                printf("Enter ID: ");
                scanf("%d", &students[count].id);

                printf("Enter Name: ");
                scanf("%s", students[count].name);

                printf("Enter Age: ");
                scanf("%d", &students[count].age);

                printf("Enter Grade: ");
                scanf("%f", &students[count].grade);

                count++;
                printf("Student added successfully!\n");
            }
            break;

        case 2:
            if (count == 0) {
                printf("No students found.\n");
            } else {
                printf("\n--- Student List ---\n");
                for (i = 0; i < count; i++) {
                    printf("ID: %d | Name: %s | Age: %d | Grade: %.2f\n",
                           students[i].id,
                           students[i].name,
                           students[i].age,
                           students[i].grade);
                }
            }
            break;

        case 3:
            printf("Enter Student ID to search: ");
            scanf("%d", &searchId);
            found = 0;

            for (i = 0; i < count; i++) {
                if (students[i].id == searchId) {
                    printf("Student Found!\n");
                    printf("ID: %d\nName: %s\nAge: %d\nGrade: %.2f\n",
                           students[i].id,
                           students[i].name,
                           students[i].age,
                           students[i].grade);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Student not found.\n");
            }
            break;

        case 4:
            printf("Exiting program...\n");
            return 0;

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
