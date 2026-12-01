#include <stdio.h>
#define MAX 100
int main(void) {
    int q[MAX], front = 0, rear = -1, ch, x, i;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Peek 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 0) break;
        if (ch == 1) {
            if (rear == MAX - 1) printf("Queue is full\n");
            else { printf("Value: "); scanf("%d", &x); q[++rear] = x; }
        } else if (ch == 2) {
            if (front > rear) printf("Queue is empty\n");
            else { printf("Deleted: %d\n", q[front++]); if (front > rear) { front = 0; rear = -1; } }
        } else if (ch == 3) {
            if (front > rear) printf("Queue is empty\n"); else printf("Front: %d\n", q[front]);
        } else if (ch == 4) {
            if (front > rear) printf("Queue is empty\n");
            for (i = front; i <= rear; i++) printf("%d ", q[i]);
            printf("\n");
        } else printf("Invalid choice\n");
    }
    return 0;
}
