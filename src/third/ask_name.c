#include "ask_name.h"
#include "constants.h"
#include <stdio.h>
#include "utils.h"

void ask_name(){
    char name[MAX_NAME_LEN];
    printf("Введаите имя: ");

    if (scanf("%31s", name) != 1) {
        printf("Ошибка ввода\n");
        clear_stdin();
        return;
    }

    printf("Здравствуй, %s!\n", name);
}