#include <stdio.h>
#define MAX 5
int main(void) {
    int q[MAX], front = -1, rear = -1, ch, x, i;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Peek 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 0) break;
        if (ch == 1) {
            if ((rear + 1) % MAX == front) printf("Circular queue is full\n");
            else {
                printf("Value: "); scanf("%d", &x);
                if (front == -1) front = 0;
                rear = (rear + 1) % MAX; q[rear] = x;
            }
        } else if (ch == 2) {
            if (front == -1) printf("Queue is empty\n");
            else {
                printf("Deleted: %d\n", q[front]);
                if (front == rear) front = rear = -1;
                else front = (front + 1) % MAX;
            }
        } else if (ch == 3) {
            if (front == -1) printf("Queue is empty\n"); else printf("Front: %d\n", q[front]);
        } else if (ch == 4) {
            if (front == -1) printf("Queue is empty\n");
            else { i = front; while (1) { printf("%d ", q[i]); if (i == rear) break; i = (i + 1) % MAX; } printf("\n"); }
        } else printf("Invalid choice\n");
    }
    return 0;
}
