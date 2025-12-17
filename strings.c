#include <stdio.h>
#include <string.h>  // Add this line to avoid the warning

int main() {
    char sentence[100];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    // Removing newline character safely
    sentence[strcspn(sentence, "\n")] = '\0';

    printf("You entered: %s\n", sentence);

    return 0;
}
