#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *head = NULL;

void insertBeginning(int x) { Node *p = malloc(sizeof(Node)); p->data=x; p->next=head; head=p; }
void insertEnd(int x) {
    Node *p=malloc(sizeof(Node)), *t=head; p->data=x; p->next=NULL;
    if (!head) head=p; else { while(t->next) t=t->next; t->next=p; }
}
void insertPosition(int x, int pos) {
    int i; Node *t=head, *p;
    if (pos < 1) { puts("Invalid position"); return; }
    if (pos == 1) { insertBeginning(x); return; }
    for(i=1; t && i<pos-1; i++) t=t->next;
    if(!t) { puts("Invalid position"); return; }
    p=malloc(sizeof(Node)); p->data=x; p->next=t->next; t->next=p;
}
void deleteBeginning(void) { Node *t; if(!head) { puts("List is empty"); return; } t=head; head=head->next; free(t); }
void deleteEnd(void) {
    Node *t=head;
    if(!head) { puts("List is empty"); return; }
    if(!head->next) { free(head); head=NULL; return; }
    while(t->next->next) t=t->next;
    free(t->next); t->next=NULL;
}
void deleteValue(int x) {
    Node *t=head, *prev=NULL;
    while(t && t->data!=x) { prev=t; t=t->next; }
    if(!t) { puts("Value not found"); return; }
    if(prev) prev->next=t->next; else head=t->next; free(t);
}
void search(int x) { Node *t=head; int pos=1; while(t) { if(t->data==x) { printf("Found at position %d\n",pos); return; } t=t->next; pos++; } puts("Not found"); }
void display(void) { Node *t=head; if(!t) puts("List is empty"); while(t) { printf("%d -> ",t->data); t=t->next; } puts("NULL"); }
void reverse(void) { Node *prev=NULL,*cur=head,*next; while(cur) { next=cur->next; cur->next=prev; prev=cur; cur=next; } head=prev; }
int main(void) {
    int ch,x,pos;
    while(1) {
        printf("\n1.Insert beginning 2.Insert end 3.Insert position 4.Delete beginning 5.Delete end 6.Delete value 7.Search 8.Display 9.Reverse 0.Exit\nChoice: ");
        scanf("%d",&ch); if(ch==0) break;
        switch(ch) {
        case 1: case 2: case 3: printf("Value: "); scanf("%d",&x); if(ch==1) insertBeginning(x); else if(ch==2) insertEnd(x); else { printf("Position: "); scanf("%d",&pos); insertPosition(x,pos); } break;
        case 4: deleteBeginning(); break; case 5: deleteEnd(); break;
        case 6: printf("Value: "); scanf("%d",&x); deleteValue(x); break;
        case 7: printf("Value: "); scanf("%d",&x); search(x); break;
        case 8: display(); break; case 9: reverse(); break; default: puts("Invalid choice");
        }
    }
    return 0;
}
