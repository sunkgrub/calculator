#include <stdio.h>
#include <string.h>

int main() {

    char input[] = "7+9";
    int inputLength = strlen(input);

    int cache=0;
    int finalOut=0;

    int operator = 0;

    for (int i=0; i < inputLength; i++) {
        //NON NUMBER
        if ((47 > (int)(input[i])) || ((int)(input[i]) > 58)) {
            switch (input[i]) {
                case '+': //ADD
                    operator=1; break;
                case '-': //SUB
                    operator=2;break;
                default: printf("Invalid Operator"); return 1;
            }
        }

        //NUMBER
        else {
            switch (operator) {
                case 0: //NULL
                    cache = input[i] - '0'; break;
                case 1: //ADD
                    cache += input[i] - '0'; break;
                case 2: //SUB
                    cache -= input[i] - '0';break;
            }
        }
    }

    printf("%d\n", cache);
    return 0;
}