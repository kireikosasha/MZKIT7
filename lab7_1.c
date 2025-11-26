/*
Author: Kireiko Oleksandr
Task: Завдання 1. Варіант 12. Дано масив символів, серед яких є символ #. Визначте, скільки символів йде за ним.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_ARRAY_SIZE 100
#define MIN_PRINTABLE_ASCII 32
#define MAX_PRINTABLE_ASCII 126
#define TARGET_SYMBOL '#'

void clear_input_buffer(void);
int request_num_input(const char* const prompt, const int min_limit, const int max_limit);
void generate_char_array(char* const arr, const int size);
void print_char_array(const char* const arr, const int size);
void count_symbols_after_target(const char* const arr, const int size);

int main() {
    srand((unsigned int) time(NULL));

    const int size = request_num_input("Input array size", 1, MAX_ARRAY_SIZE);

    char* array = (char*) malloc(size * sizeof(char));
    if (array == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    generate_char_array(array, size);
    print_char_array(array, size);
    count_symbols_after_target(array, size);

    free(array);

    return 0;
}

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int request_num_input(const char* const prompt, const int min_limit, const int max_limit) {
    int value;
    printf("%s (from %d to %d): ", prompt, min_limit, max_limit);
    while (scanf("%d", &value) != 1 || value < min_limit || value > max_limit) {
        printf("Invalid value. Valid limits from %d to %d: ", min_limit, max_limit);
        clear_input_buffer();
    }
    clear_input_buffer();
    return value;
}

void generate_char_array(char* const arr, const int size) {
    for (int i = 0; i < size; ++i) arr[i] = (char) (MIN_PRINTABLE_ASCII + rand() % (MAX_PRINTABLE_ASCII - MIN_PRINTABLE_ASCII + 1));
    const int target_index = rand() % size;
    arr[target_index] = TARGET_SYMBOL;
}

void print_char_array(const char* const arr, const int size) {
    printf("\nGenerated Array: ");
    for (int i = 0; i < size; ++i) printf("%c", arr[i]);
    printf("\n\n");
}

void count_symbols_after_target(const char* const arr, const int size) {
    int found_index = -1;
    for (int i = 0; i < size; ++i) {
        if (arr[i] == TARGET_SYMBOL) {
            found_index = i;
            break;
        }
    }

    if (found_index != -1) {
        const int count = size - 1 - found_index;
        printf("Target symbol '%c' found at index %d.\n", TARGET_SYMBOL, found_index);
        printf("Number of symbols after '%c': %d\n", TARGET_SYMBOL, count);
    } else {
        printf("Target symbol '%c' not found in the array.\n", TARGET_SYMBOL);
    }
}