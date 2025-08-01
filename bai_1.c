#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "libary.h"

int main(){
    Libary lib;
    init_libary(&lib);

    add_book(&lib, "The C Programming Language", "Kernighan & Ritchie");
    add_book(&lib, "Clean Code", "Robert C. Martin");
    add_user(&lib, "Alice");
    add_user(&lib, "Bob");

    print_available_books(&lib);
    print_user_info(&lib, 1);
    return 0;
}

