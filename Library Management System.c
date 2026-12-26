#include<stdio.h>
#include<string.h>
# define MAX_BOOKS 100

typedef struct {
    int id;
    char title[100];
    char author[100];
    int is_issued;
} Book;

Book books[MAX_BOOKS];
int book_count = 0;

void add_book(void);
void display_book(void);
void search_book(void);
void issue_book(void);
void return_book(void);


int main(){
    int user;

    do{
    printf("--WELCOME TO LIBRARY MANAGEMENT SYSTEM--\n");
    printf("PRESS 1 FOR ADDING BOOK.\n");
    printf("PRESS 2 FOR DISPLAYING ALL BOOKS.\n");
    printf("PRESS 3 FOR SEARCHING A BOOK.\n");
    printf("PRESS 4 TO ISSUE A BOOK.\n");
    printf("PRESS 5 TO RETURN A BOOK.\n");
    printf("PRESS 6 EXIT.\n");

    printf("ENTER THE NUMBER FROM ABOVE ACCORDING TO YOUR OPERATION : ");
    scanf("%d",&user);

    switch(user){
        case 1:
        add_book();
        break;

        case 2:
        display_book();
        break;

        case 3:
        search_book();
        break;

        case 4:
        issue_book();
        break;

        case 5:
        return_book();
        break;

        case 6:
        printf("---GOOD BYE---");
        break;

        default:
        printf("INVALID CHOICE.TRY AGAIN\n");
    }
    }
    while(user!=6);

    return 0;
}



void add_book(void) {
    if (book_count >= MAX_BOOKS) {
        printf("The book list is full.\n");
        return;
    }

    Book *book = &books[book_count];

    printf("Enter book ID: ");
    if (scanf("%d", &book->id) != 1) {
        printf("Invalid ID.\n");
        return;
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }

    printf("Enter book title: ");
    if (fgets(book->title, sizeof book->title, stdin) == NULL) {
        printf("Could not read title.\n");
        return;
    }
    book->title[strcspn(book->title, "\n")] = '\0';

    printf("Enter author name: ");
    if (fgets(book->author, sizeof book->author, stdin) == NULL) {
        printf("Could not read author.\n");
        return;
    }
    book->author[strcspn(book->author, "\n")] = '\0';

    book->is_issued = 0;
    book_count++;
    printf("Book added successfully.\n");
}

void display_book(void) {
    if (book_count == 0) {
        printf("No books have been added yet.\n");
        return;
    }

    for (int i = 0; i < book_count; i++) {
        printf("\nBook ID: %d\n", books[i].id);
        printf("Title: %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
        printf("Status: %s\n",
       books[i].is_issued ? "Issued" : "Available");
    }
}

void search_book(void) {
    int search_id;
    int found = 0;

    printf("Enter the book ID to search: ");
    if (scanf("%d", &search_id) != 1) {
        printf("Please enter a valid number.\n");
        return;
    }

    for (int i = 0; i < book_count; i++) {
        if (books[i].id == search_id) {
            printf("\nBook found:\n");
            printf("ID: %d\n", books[i].id);
            printf("Title: %s\n", books[i].title);
            printf("Author: %s\n", books[i].author);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("No book found with ID %d.\n", search_id);
    }
}

void issue_book(void) {
    int search_id;

    printf("Enter the ID of the book to issue: ");
    if (scanf("%d", &search_id) != 1) {
        printf("Please enter a valid number.\n");
        return;
    }

    for (int i = 0; i < book_count; i++) {
        if (books[i].id == search_id) {
            if (books[i].is_issued == 1) {
                printf("That book is already issued.\n");
            } else {
                books[i].is_issued = 1;
                printf("Book issued successfully.\n");
            }
            return;
        }
    }

    printf("No book found with ID %d.\n", search_id);
}

void return_book(void) {
    int search_id;

    printf("Enter the ID of the book to return: ");
    if (scanf("%d", &search_id) != 1) {
        printf("Please enter a valid number.\n");
        return;
    }

    for (int i = 0; i < book_count; i++) {
        if (books[i].id == search_id) {
            if (books[i].is_issued == 0) {
                printf("That book is not currently issued.\n");
            } else {
                books[i].is_issued = 0;
                printf("Book returned successfully.\n");
            }
            return;
        }
    }

    printf("No book found with ID %d.\n", search_id);
}