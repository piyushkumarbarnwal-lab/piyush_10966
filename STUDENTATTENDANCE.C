#include <stdio.h>

struct Student {
    int roll;
    char name[20];
    int attendance;   
};

int main() {
    struct Student s[10];
    int n, i, choice;

    printf("Enter number of students: ");
    scanf("%d", &n);

    
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        s[i].attendance = -1;  
    }

    do {
        printf("\n1. Mark Attendance");
        printf("\n2. Show Attendance");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            for (i = 0; i < n; i++) {
                printf("Enter attendance for %s (1 = Present, 0 = Absent): ",
                       s[i].name);
                scanf("%d", &s[i].attendance);
            }
            printf("Attendance marked successfully!\n");
        }
        else if (choice == 2) {
            printf("\nRoll  Name  Status\n");
            for (i = 0; i < n; i++) {
                printf("%d   %s   ", s[i].roll, s[i].name);
                if (s[i].attendance == 1)
                    printf("Present\n");
                else if (s[i].attendance == 0)
                    printf("Absent\n");
                else
                    printf("Not Marked\n");
            }
        }
        else if (choice == 3) {
            printf("Program closed.\n");
        }
        else {
            printf("Wrong choice!\n");
        }

    } while (choice != 3);

    return 0;
}
