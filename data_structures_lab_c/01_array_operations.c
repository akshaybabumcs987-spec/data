#include <stdio.h>
#define MAX 100

int main(void) {
    int a[MAX], n = 0, choice, value, pos, i, j, temp;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Search 4.Display 5.Sort 6.Reverse 0.Exit\nChoice: ");
        scanf("%d", &choice);
        if (choice == 0) break;
        switch (choice) {
        case 1:
            if (n == MAX) { printf("Array is full\n"); break; }
            printf("Enter position (1 to %d) and value: ", n + 1);
            scanf("%d%d", &pos, &value);
            if (pos < 1 || pos > n + 1) { printf("Invalid position\n"); break; }
            for (i = n; i >= pos; i--) a[i] = a[i - 1];
            a[pos - 1] = value; n++;
            break;
        case 2:
            printf("Enter position to delete (1 to %d): ", n);
            scanf("%d", &pos);
            if (pos < 1 || pos > n) { printf("Invalid position\n"); break; }
            for (i = pos - 1; i < n - 1; i++) a[i] = a[i + 1];
            n--; break;
        case 3:
            printf("Value: "); scanf("%d", &value);
            for (i = 0; i < n && a[i] != value; i++);
            if (i == n) printf("Not found\n"); else printf("Found at position %d\n", i + 1);
            break;
        case 4:
            if (!n) printf("Array is empty\n");
            for (i = 0; i < n; i++) printf("%d ", a[i]);
            printf("\n"); break;
        case 5:
            for (i = 0; i < n - 1; i++)
                for (j = 0; j < n - i - 1; j++)
                    if (a[j] > a[j + 1]) { temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp; }
            printf("Sorted\n"); break;
        case 6:
            for (i = 0, j = n - 1; i < j; i++, j--) {
                temp = a[i]; a[i] = a[j]; a[j] = temp;
            }
            printf("Reversed\n"); break;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
