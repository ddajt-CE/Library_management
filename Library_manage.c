#include "Library_manage.h"
#include <string.h>

static Book Books[MAX_BOOKS];
static User Users[MAX_USERS];
static int bookcount = 0;
static int usercount = 0;
//--------------
// Book functions
//--------------
void Addbook(){
    if(bookcount >= MAX_BOOKS){
        printf("Books number limit exceeded\n");
        return; 
    }
    Book tmp;
    tmp.id = bookcount + 1; 
    printf("Book name:");fgets(tmp.title,MAX_TITLE,stdin);
    printf("Author name:");fgets(tmp.author,MAX_AUTHOR,stdin);
    tmp.Book_status = AVAILABLE;
    Books[bookcount++] = tmp;
    printf("Book add sucessfully \n");
};

void Deletebook(){
    if(bookcount < 1){
        printf("No book to delete \n");
        return; 
    }
    int id; 
    printf("Book id to delete:");scanf("%d",&id);getchar();
    for(int i=0;i<bookcount;i++){
        if(id == Books[i].id){
            Books[i] = Books[--bookcount];// viet them ham sort theo id    
            printf("Book deleted sucessfully \n");
            break; 
        }
    }
    printf("Book not found!\n");
};

void Editbook(){
    if(bookcount < 1){
        printf("No book to edit \n");
        return; 
    }
    int id; 
    printf("Book id to edit:"); scanf("%d",&id);getchar();
    for(int i = 0;i<bookcount;i++){
        if(id == Books[i].id){
            printf("Edit book name:");fgets(Books[i].title,MAX_TITLE,stdin);
            printf("Edit author name:");fgets(Books[i].author,MAX_AUTHOR,stdin);   
            printf("Book edited sucessfully\n");
            break;
        }
    }
    printf("Book not found!\n");
};

void Listbook(){
    int f = 0;
    printf("Books available: \n");
    for(int i = 0;i<bookcount;i++){
        if(Books[i].Book_status == AVAILABLE){
            f = 1; 
            printf("%s\n",Books[i].title);
        }
    }
    if(!f) printf("None books \n");
}
//--------------
// User function
//--------------
void Adduser(){
    if(usercount >= MAX_USERS){
        printf("user number limit exceeded\n");
        return; 
    }
    User tmp;
    tmp.id = usercount + 1; 
    printf("user name:");fgets(tmp.name,MAX_TITLE,stdin);
    printf("User added sucessfully \n");
};
void Deleteuser(){
    if(usercount < 1){
        printf("No user to delete \n");
        return; 
    }
    int id;
    printf("user id to delete:");scanf("%d",&id);getchar();
    for(int i = 0;i<usercount;i++){
        if(Users[i].id == id){
            Users[i] = Users[--usercount];
            printf("User deleted sucessfully \n");
            break;
        }
    }
    printf("User not found!\n");
};
void Edituser(){
    if(usercount < 1){
        printf("No user to edit \n");
        return; 
    }
    int id; 
    printf("User id to edit:");scanf("%d",&id);getchar();
    for(int i = 0;i<usercount;i++){
        if(id==Users[i].id){
            printf("Enter new user name: ");fgets(Users[i].name,MAX_NAME,stdin);
            printf("User edited sucessfully \n");
            break;
        }
    }
    printf("User not found!\n");    
};
void Listuser(){
    int f = 0; 
    for(int i = 0;i<usercount;i++){
        f = 1; 
        printf("ID: %d | Name: %s | Booksborrowed : %d\n",Users[i].id,Users[i].name,Users[i].Borrow_count);
    }
    if(!f) printf("None users \n");
}
//--------------
// Borrowing function
//--------------
void Borrowing(){
    int id_user, id_book;
    printf("Enter username: ");scanf("%d",&id_user);getchar();
    printf("Enter id book: "); scanf("%d",&id_book);getchar();
    Book* b = NULL;
    User* u = NULL;
    for(int i = 0;i<usercount;i++){
        if(Users[i].id == id_user){
            u = &Users[i];
            break;
        }
    }
        for(int i = 0;i<bookcount;i++){
        if(Books[i].id == id_book){
            b = &Books[i];
            break;
        }
    }
    if(!b || !u){
        printf("Username or book id is invalid \n");
        return;
    }
    else if(b->Book_status == BORROWED){
        printf("Book borrowed \n");
        return; 
    }
    else{
        b->Book_status = BORROWED;
        u->Borrowed[u->Borrow_count++] = id_book;
        printf("Book borrowed sucessfully \n");

    }
};
//--------------
// Searching funtion
//--------------
void Searching(){
    char title[MAX_TITLE];
    char author[MAX_AUTHOR];
    printf("Title name to search: "); fgets(title,MAX_TITLE,stdin);
    printf("Author name to search: "); fgets(author,MAX_AUTHOR,stdin);
    printf("Search results: ");
    for(int i = 0;i<bookcount;i++){
        if(strcmp(title,Books[i].title)==0 && strcmp(author,Books[i].author) == 0){
            printf("ID: %d | Title: %s | Author: %s | Status: %s\n",
            Books[i].id, Books[i].title, Books[i].author,
            Books[i].Book_status == AVAILABLE ? "Available" : "Borrowed");
            break;
        }
    }
    printf("Book not found \n");
};