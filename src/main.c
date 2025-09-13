#include <stdio.h>
#include <stdlib.h>

extern int yyparse(void);

int main(void) {
    printf("Enter a single digit:\n");
    if (yyparse() == 0) {
        printf("Parse successful!\n");
    } else {
        printf("Parse failed.\n");
    }
    return 0;
}