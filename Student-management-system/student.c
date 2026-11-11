// #include <stdio.h>

// struct Student {
//     int rollNo;
//     char name[50];
//     float marks;
// };

// int main() {
//     struct Student students[100];
//     int choice, count = 0;

//     do {
//         printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
//         printf("1. Add Student\n");
//         printf("2. Display Students\n");
//         printf("3. Exit\n");

//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         switch (choice) {

//             case 1:
//                 if (count < 100) {
//                     printf("Enter Roll Number: ");
//                     scanf("%d", &students[count].rollNo);

//                     printf("Enter Name: ");
//                     scanf(" %49[^\n]", students[count].name);

//                     printf("Enter Marks: ");
//                     scanf("%f", &students[count].marks);

//                     count++;

//                     printf("Student added successfully!\n");
//                 } else {
//                     printf("Student limit reached!\n");
//                 }
//                 break;

//             case 2:
//                 if (count == 0) {
//                     printf("No student records found.\n");
//                 } else {
//                     for (int i = 0; i < count; i++) {
//                         printf("\nRoll Number: %d\n", students[i].rollNo);
//                         printf("Name: %s\n", students[i].name);
//                         printf("Marks: %.2f\n", students[i].marks);
//                     }
//                 }
//                 break;

//             case 3:
//                 printf("Thank you for using the system!\n");
//                 break;

//             default:
//                 printf("Invalid choice!\n");
//         }

//     } while (choice != 3);

//     return 0;
// }
