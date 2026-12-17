#include <stdio.h>
#include <string.h>

int countWord(char *list[], int n, char *word) {
    int count = 0;
    char **p;
    for (p = list; p < list + n; p++) {
        if (strcmp(*p, word) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    char words[20][50];
    char *ptr[20];
    char search[50];
    int n, i;

    printf("How many words: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
        ptr[i] = words[i];
    }

    printf("Word to search: ");
    scanf("%49s", search);

    int result = countWord(ptr, n, search);
    printf("The word '%s' appears %d times.\n", search, result);
    return 0;
}
