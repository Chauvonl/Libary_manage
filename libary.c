#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libary.h"

// KHƠI TẠO THƯ VIỆN
void init_libary(Libary *lib)
{
    lib->book_count = 0;
    lib->user_count = 0;
}

// BOOK MANAGEMENT
void add_book(Libary *lib, const char *title, const char *author)
{
    if (lib->book_count >= MAX_BOOKS) return;
    Book *b = &lib->books[lib->book_count];
    b->id = lib->book_count + 1;
    strncpy(b->title, title, TITLE_LEN);
    strncpy(b->author, author, AUTHOR_LEN);
    b->status = AVAILABLE;
    lib->book_count++;
}

void edit_book(Libary *lib, int book_id, const char *title, const char *author)
{
    for (int i = 0; i < lib->book_count; i++){
        if (lib->books[i].id == book_id){
            strncpy(lib->books[i].title, title, TITLE_LEN);
            strncpy(lib->books[i].author, author, AUTHOR_LEN);
            return;
        }
    }
}

void delete_book(Libary *lib, int book_id)
{
    for (int i = 0; i < lib->book_count; i++){
        if (lib->books[i].id == book_id){
            for (int j = i; j < lib->book_count - 1; j++){
                lib->books[j] = lib->books[j + 1];
            }
            lib->book_count--;
            return;
        }
    }
}

// USER MANAGEMENT
void add_user(Libary *lib, const char *name)
{
    if (lib->user_count >= MAX_USERS) return;
    User *u = &lib->users[lib->user_count];
    u->id = lib->user_count + 1;
    strncpy(u->name, name, NAME_LEN);
    u->borrowed_count = 0;
    lib->user_count++;
}

void edit_user(Libary *lib, int user_id, const char *name) 
{
    for (int i = 0; i < lib->user_count; i++) {
        if (lib->users[i].id == user_id) {
            strncpy(lib->users[i].name, name, NAME_LEN);
            return;
        }
    }
}

void delete_user(Libary *lib, int user_id) 
{
    for (int i = 0; i < lib->user_count; i++) {
        if (lib->users[i].id == user_id) {
            for (int j = i; j < lib->user_count - 1; j++) {
                lib->users[j] = lib->users[j + 1];
            }
            lib->user_count--;
            return;
        }
    }
}
// SEARCH AND DISPLAY
int search_book_by_title(const Libary *lib, const char *title)
{
    for (int i = 0; i < lib->book_count; i++) {
        if (strcmp(lib->books[i].title, title) == 0) return lib->books[i].id;
    }
    return -1;
}

int search_book_by_author(const Libary *lib, const char *author) 
{
    for (int i = 0; i < lib->book_count; i++) {
        if (strcmp(lib->books[i].author, author) == 0) return lib->books[i].id;
    }
    return -1;
}

void print_available_books(const Libary *lib) 
{
    printf("\nAvailable books:\n");
    for (int i = 0; i < lib->book_count; i++) {
        if (lib->books[i].status == AVAILABLE) {
            printf("ID: %d, Title: %s, Author: %s\n", lib->books[i].id, lib->books[i].title, lib->books[i].author);
        }
    }
}

void print_user_info(const Libary *lib, int user_id) 
{
    for (int i = 0; i < lib->user_count; i++) {
        if (lib->users[i].id == user_id) {
            printf("\nUser ID: %d\nName: %s\nBorrowed books:\n", lib->users[i].id, lib->users[i].name);
            for (int j = 0; j < lib->users[i].borrowed_count; j++) {
                int book_id = lib->users[i].borrowed_books[j];
                for (int k = 0; k < lib->book_count; k++) {
                    if (lib->books[k].id == book_id) {
                        printf("  - %s\n", lib->books[k].title);
                        break;
                    }
                }
            }
            return;
        }
    }
    printf("User not found.\n");
}
