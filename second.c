#include <stdio.h>
#include <windows.h>

int main(void)
{   
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);  

    int current_day = {1};
    int current_hour = {8};
    int inventory[10] = {};

    do
    {
        char command;
        printf("Команда: ");
        scanf(" %c", &command);
        
        if (command == '0'){
            break;
        }
        else if (command == '1'){
            printf("Текущее время: День %d, %d:00\n", current_day, current_hour);
        }

    }
    while (true);

    return 0;
}
