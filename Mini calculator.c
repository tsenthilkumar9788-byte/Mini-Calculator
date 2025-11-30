#include <stdio.h>
#include <ctype.h>

float evaluate(char *exp) {
    float num = 0, last = 0, result = 0;
    char op = '+';

    for (int i = 0; exp[i]; i++) {
        if (isdigit(exp[i])) {
            num = num * 10 + (exp[i] - '0');
        }

        if (!isdigit(exp[i]) || exp[i+1] == '\0') {

            if (op == '+') {
                result += last;
                last = num;
            }
            else if (op == '-') {
                result += last;
                last = -num;
            }
            else if (op == '*') {
                last = last * num;
            }
            else if (op == '/') {
                last = last / num;
            }

            op = exp[i];
            num = 0;
        }
    }

    return result + last;
}

int main() {
    char exp[50];
    printf("Enter expression: ");
    scanf("%s", exp);

    printf("Result: %.2f\n", evaluate(exp));

    return 0;
}