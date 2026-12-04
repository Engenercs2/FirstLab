#include <stdio.h>
#include <stdbool.h>
#include "look_at_the_clock.h"
#include "skip_time.h"
#include "view_inventory.h"
#include "place_item_in_the_slot.h"
#include "discard_item.h"
#include "lovely_item.h"
#include "utils.h"

#ifdef _WIN32
#include <windows.h>
#endif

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

void start(void){
    int current_day  = INITIAL_DAY;
    int current_hour = INITIAL_HOUR;
    int inventory[INVENTORY_SIZE] = {0};

    ask_name();

    do
    {
        char command;
        printf("Команда: ");

        if (scanf(" %c", &command) != 1) {
            clear_stdin();
            break;
        }

        switch (command)
        {
            case '0':
                return;

            case '1':
                look_at_the_clock(current_day, current_hour);
                break;

            case '2':
                skip_time(&current_day, &current_hour);
                break;

            case '3':
                view_inventory(inventory);
                break;

            case '4':
                place_item_in_the_slot(inventory);
                break;

            case '5':
                discard_item(inventory);
                break;

            case '6':
                lovely_item(inventory);
                break;

            default:
                printf("Неизвестная команда: '%c'\n", command);
                break;
        }
    }
    while (true);
}

int main(void){
    #ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    #endif

    start();

    return 0;
}