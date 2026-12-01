#include <stdio.h>
#define MAX 100
int main(void) {
    int s[MAX], top = -1, ch, x, i;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 0) break;
        if (ch == 1) {
            if (top == MAX - 1) printf("Stack overflow\n");
            else { printf("Value: "); scanf("%d", &x); s[++top] = x; }
        } else if (ch == 2) {
            if (top == -1) printf("Stack underflow\n");
            else printf("Deleted: %d\n", s[top--]);
        } else if (ch == 3) {
            if (top == -1) printf("Stack is empty\n"); else printf("Top: %d\n", s[top]);
        } else if (ch == 4) {
            if (top == -1) printf("Stack is empty\n");
            for (i = top; i >= 0; i--) printf("%d ", s[i]);
            printf("\n");
        } else printf("Invalid choice\n");
    }
    return 0;
}
