#ifndef LIBRARY_H
#define LIBRARY_H

#define MAX_BOOKS 100
#define MAX_USERS 50
#define MAX_BORROWED 10
#define TITLE_LEN 100
#define AUTHOR_LEN 50
#define NAME_LEN 50

typedef enum
{
    AVAILABLE,
    BORROWED
} BookStatus;

typedef struct 
{
    int id;
    char title[TITLE_LEN];
    char author[AUTHOR_LEN];
    BookStatus status;
} Book;

typedef struct 
{
    int id;
    char name[NAME_LEN];
    int borrowed_books[MAX_BORROWED];
    int borrowed_count;
} User;

typedef struct 
{
    Book books[MAX_BOOKS];
    User users[MAX_USERS];
    int book_count;
    int user_count;
} Libary;

// KHOI TAO THU VIEN
void init_libary(Libary *lib);

// BOOK MANAGEMENT
void add_book(Libary *lib, const char *title, const char *author);
void edit_book(Libary *lib, int book_id, const char *title, const char *author);
void delete_book(Libary *lib, int book_id);

// USER MANAGEMENT
void add_user(Libary *lib, const char *name);
void edit_user(Libary *lib, int user_id, const char *name);
void delete_user(Libary *lib, int user_id);

// TIM KIẾM VÀ HIỆN THỊ
int search_book_by_title(const Libary *lib, const char *title);
int search_book_by_author(const Libary *lib, const char *author);
void print_available_books(const Libary *lib);
void print_user_info(const Libary *lib, int user_id);

#endif // LIBRARY_H