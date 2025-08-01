#include "Library_manage.h"
#include "Library_manage.c"

int main() {
    int choice;
    while (1) {
        printf("\nLibrary Management System\n");
        printf("1. Add Book\n2. Edit Book\n3. Delete Book\n4. List Books\n");
        printf("5. Add User\n6. Edit User\n7. Delete User\n8. List Users\n");
        printf("9. Borrow Book\n10. Search Books\n");
        printf("0. Exit\nEnter choice: ");
        scanf("%d", &choice); getchar();

        switch (choice) {
            case 1: Addbook(); break;
            case 2: Editbook(); break;
            case 3: Deletebook(); break;
            case 4: Listbook(); break;
            case 5: Adduser(); break;
            case 6: Edituser(); break;
            case 7: Deleteuser(); break;
            case 8: Listuser(); break;
            case 9: Borrowing(); break;
            case 10:Searching(); break;
            case 0: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}


 