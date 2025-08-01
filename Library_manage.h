#ifndef LIBRARY_H
#define LIBRARY_H
#include <stdio.h> 

#define MAX_TITLE 100
#define MAX_NAME 100
#define MAX_BORROWED 100
#define MAX_AUTHOR 100
#define MAX_BOOKS 100
#define MAX_USERS 100

//--------------
// Book Management
//--------------
typedef enum{
AVAILABLE,BORROWED
}status;

typedef struct{
    int id;
    char author[MAX_AUTHOR];
    char title[MAX_TITLE];
    status Book_status;
}Book;  

void Addbook();
void Deletebook();
void Editbook();
void Listbook();
//--------------
// User management
//--------------
typedef struct{
    int id;
    char name[MAX_NAME];
    int Borrow_count; 
    int Borrowed[MAX_BORROWED];  
}User;

void Adduser();
void Deleteuser();
void Edituser();
void Listuser();
//--------------
// Borrowing/Searching funtion
//--------------
void Borrowing();
void Searching();

#endif  