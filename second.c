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
        else if (command == '2'){
            int count_of_hours;
            printf("Сколько времени вы хотите проработать: ");
            scanf(" %d", &count_of_hours);
            current_hour += count_of_hours;

            if (current_hour > 24){
                current_hour = current_hour - 24;
                current_day += 1;
            }
        }
        else if (command == '3'){
            for (int i = 0; i < 10; i++){
                printf("Слот %d: %d\n", i+1, inventory[i]);
            }
        }
        else if (command == '4'){
            int index;
            printf("Индекс: ");
            scanf(" %d", &index);

            if (index > 9) printf("Индекс должен быть от 0 до 9!");

            int id;
            printf("ID: ");
            scanf(" %d", &id);

            inventory[index] = id;
        }
        else if (command == '5'){
            int index;
            printf("Индекс: ");
            scanf(" %d", &index);

            if (index > 9) printf("Индекс должен быть от 0 до 9!");

            inventory[index] = 0;
        }
        else if (command == '6'){
            int counters[10] = {};

            for (int i = 0; i < 10; i++){
                int item = inventory[i];
                int counter = {0};

                for (int j = 0; j < 10; j++){
                    if (inventory[j] == item && inventory[j] != 0){
                        counter += 1;
                    }
                }

                counters[i] = counter;
            }

            int max_val = counters[0];
            int max_idx = 0;

            for (int i = 1; i < 10; ++i) {
                if (counters[i] > max_val) {
                    max_val = counters[i];
                    max_idx = i;
                }
            }

            printf("ID: %d, количество занимаемых слотов: %d\n", inventory[max_idx], max_val);
        }
    }
    while (true);

    return 0;
}
