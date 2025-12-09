#include <stdbool.h>
#include <stdio.h>
#include "set.h"

bool isSpace(int c) {
    return !((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

int vowelsCounter(Set word) {
    int count = 0;
    for (char vowel = 'a'; vowel <= 'z'; vowel++){
        if (Set_in(word, vowel)) {
            count++;
        }
    }
    return count;
}

int main() {
    size_t counter = 0;
    Set vowels = Set_create_fromString("aeiouy");
    int c;
    while ((c = getchar()) != EOF) {
        if (isSpace(c))
            continue;
    
        Set word = Set_create();
        if (Set_in(vowels, c))
            word = Set_add(word, c);

        while (!isSpace(c = getchar()) && c != EOF) {
            if (!Set_in(vowels, c))
                continue;
            
            if (!Set_in(word, c))
                word = Set_add(word, c);
        }

        if (vowelsCounter(word) == 6)
            ++counter; 
    }
    if (counter == 0)
        printf("\nНет слов, содержащих все гласные алфавита\n");
    else
        printf("\nСлов, содержащих все гласные алфавита: %zu\n", counter);
}