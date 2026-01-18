#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

// Structure to hold student data
typedef struct {
    char prn[20];
    int isPresent;   // 1 = inside library, 0 = outside
} Student;

Student students[MAX_STUDENTS];
int studentCount = 0;

// Check if student exists
int isStudentInLib(char *prn) {
    for (int i = 0; i < studentCount; i++) {
        if (strcmp(students[i].prn, prn) == 0) {
            return i;
        }
    }
    return -1;
}

// Enter library
void enterLibrary(char *prn) {
    int index = isStudentInLib(prn);

    if (index == -1) {
        if (studentCount < MAX_STUDENTS) {
            strcpy(students[studentCount].prn, prn);
            students[studentCount].isPresent = 1;
            studentCount++;
            printf("✅ Welcome to the library!\n");
        } else {
            printf("❌ Library is full.\n");
        }
    } else if (students[index].isPresent == 1) {
        printf("⚠️ You are already in the library!\n");
    } else {
        students[index].isPresent = 1;
        printf("✅ Welcome back to the library!\n");
    }
}

// Exit library
void exitLibrary(char *prn) {
    int index = isStudentInLib(prn);

    if (index == -1 || students[index].isPresent == 0) {
        printf("❌ You are not in the library!\n");
    } else {
        students[index].isPresent = 0;
        printf("👋 Thank you for visiting the library!\n");
    }
}

// View present students
void viewPresentStudents() {
    printf("\n📚 Students currently in the library:\n");
    int found = 0;

    for (int i = 0; i < studentCount; i++) {
        if (students[i].isPresent == 1) {
            printf("- %s\n", students[i].prn);
            found = 1;
        }
    }

    if (!found) {
        printf("No students are currently inside.\n");
    }
}

int main() {
    int choice;
    char prn[20];

    while (1) {
        printf("\n===== Library Attendance System =====\n");
        printf("1. Enter Library\n");
        printf("2. Exit Library\n");
        printf("3. View Present Students\n");
        printf("4. Exit Program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter PRN: ");
                scanf("%19s", prn);
                enterLibrary(prn);
                break;

            case 2:
                printf("Enter PRN: ");
                scanf("%19s", prn);
                exitLibrary(prn);
                break;

            case 3:
                viewPresentStudents();
                break;

            case 4:
                printf("🚀 Exiting system...\n");
                return 0;

            default:
                printf("❌ Invalid choice. Try again.\n");
        }
    }

    return 0;
}
