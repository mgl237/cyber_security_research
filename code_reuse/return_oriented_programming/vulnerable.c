// Vibe coded by Gemini

#include <stdio.h>
#include <string.h>

void vulnerable_function(char *str) {
    char buffer[64];
    // No bounds checking: allows overwriting the return address
    strcpy(buffer, str); 

    // print out copied string to check that it was processed
    printf("%s\n", buffer);
}

int main(int argc, char *argv[]) {
    if (argc > 1) {
        vulnerable_function(argv[1]);
    }
    return 0;
}