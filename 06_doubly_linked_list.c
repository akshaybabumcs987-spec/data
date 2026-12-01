#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *prev,*next; } Node;
Node *head=NULL;
void insertBeginning(int x) { Node *p=malloc(sizeof(Node)); p->data=x; p->prev=NULL; p->next=head; if(head) head->prev=p; head=p; }
void insertEnd(int x) { Node *p=malloc(sizeof(Node)),*t=head; p->data=x; p->next=NULL; if(!head) { p->prev=NULL; head=p; return; } while(t->next)t=t->next; t->next=p; p->prev=t; }
void insertPosition(int x,int pos) {
    int i; Node *t=head,*p;
    if(pos<1){puts("Invalid position");return;} if(pos==1){insertBeginning(x);return;}
    for(i=1;t && i<pos-1;i++)t=t->next;
    if(!t){puts("Invalid position");return;}
    p=malloc(sizeof(Node));p->data=x;p->next=t->next;p->prev=t;
    if(t->next) t->next->prev=p;
    t->next=p;
}
void deleteBeginning(void) { Node *t=head;if(!t){puts("List is empty");return;}head=t->next;if(head)head->prev=NULL;free(t); }
void deleteEnd(void) { Node *t=head;if(!t){puts("List is empty");return;}while(t->next)t=t->next;if(t->prev)t->prev->next=NULL;else head=NULL;free(t); }
void deleteValue(int x) { Node *t=head;while(t && t->data!=x)t=t->next;if(!t){puts("Value not found");return;}if(t->prev)t->prev->next=t->next;else head=t->next;if(t->next)t->next->prev=t->prev;free(t); }
void search(int x) { Node *t=head;int p=1;while(t){if(t->data==x){printf("Found at position %d\n",p);return;}t=t->next;p++;}puts("Not found"); }
void displayForward(void) { Node *t=head;if(!t)puts("List is empty");while(t){printf("%d <-> ",t->data);t=t->next;}puts("NULL"); }
void displayBackward(void) { Node *t=head;if(!t){puts("List is empty");return;}while(t->next)t=t->next;while(t){printf("%d <-> ",t->data);t=t->prev;}puts("NULL"); }
int main(void) { int ch,x,pos;while(1){printf("\n1.Insert beginning 2.Insert end 3.Insert position 4.Delete beginning 5.Delete end 6.Delete value 7.Search 8.Forward display 9.Backward display 0.Exit\nChoice: ");scanf("%d",&ch);if(!ch)break;switch(ch){case 1:case 2:case 3:printf("Value: ");scanf("%d",&x);if(ch==1)insertBeginning(x);else if(ch==2)insertEnd(x);else{printf("Position: ");scanf("%d",&pos);insertPosition(x,pos);}break;case 4:deleteBeginning();break;case 5:deleteEnd();break;case 6:printf("Value: ");scanf("%d",&x);deleteValue(x);break;case 7:printf("Value: ");scanf("%d",&x);search(x);break;case 8:displayForward();break;case 9:displayBackward();break;default:puts("Invalid choice");}}return 0;}
