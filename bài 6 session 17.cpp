#include <stdio.h>
#include <string.h>

int main() {
    char arr[100];
    char word[100];
    char longest[100];
    int maxlen = 0;
    int j = 0;

    printf("Nhap chuoi: ");
    fgets(arr, 200, stdin);
    arr[strcspn(arr, "\n")] = '\0';


    for (int i = 0; i <= strlen(arr); i++) {
        if (arr[i] == ' ' || arr[i] == '\0') {
            word[j] = '\0';

            if (strlen(word) > maxlen) {
                maxlen = strlen(word);
                strcpy(longest, word);
            }

            j = 0;
        } else {
            word[j++] = arr[i];
        }
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxlen);

    return 0;
}


