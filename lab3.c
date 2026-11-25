#include <stdio.h>
#include <string.h>

#define MAX_LEN 1024

typedef struct {
    char bracket;
    int pos; /* 1-based позиция в строке */
} Item;

static int is_open(char c) {
    return c == '(' || c == '[' || c == '{';
}

static int is_close(char c) {
    return c == ')' || c == ']' || c == '}';
}

static int matches(char open_b, char close_b) {
    return (open_b == '(' && close_b == ')') ||
           (open_b == '[' && close_b == ']') ||
           (open_b == '{' && close_b == '}');
}

int main(void) {
    char expr[MAX_LEN];
    Item stack[MAX_LEN];
    int top = -1;

    printf("Enter expression: ");
    if (!fgets(expr, sizeof(expr), stdin)) {
        return 0;
    }

    size_t len = strlen(expr);
    if (len > 0 && expr[len - 1] == '\n') {
        expr[--len] = '\0';
    }

    for (size_t i = 0; i < len; i++) {
        char c = expr[i];
        int pos = (int)i + 1;

        if (is_open(c)) {
            stack[++top] = (Item){ c, pos };
        } else if (is_close(c)) {
            if (top < 0) {
                printf("Invalid: unexpected closing '%c' at position %d.\n", c, pos);
                return 0;
            }
            Item open_item = stack[top--];
            if (!matches(open_item.bracket, c)) {
                printf("Invalid: mismatched '%c' (opened at %d) and '%c' at position %d.\n",
                       open_item.bracket, open_item.pos, c, pos);
                return 0;
            }
        }
    }

    if (top >= 0) {
        printf("Invalid: unclosed '%c' at position %d.\n", stack[top].bracket, stack[top].pos);
    } else {
        printf("Valid: brackets are properly nested.\n");
    }

    return 0;
}