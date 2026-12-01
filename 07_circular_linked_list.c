#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *last=NULL;
void insertBeginning(int x) { Node *p=malloc(sizeof(Node));p->data=x;if(!last){last=p;p->next=p;}else{p->next=last->next;last->next=p;} }
void insertEnd(int x) { Node *p=malloc(sizeof(Node));p->data=x;if(!last){last=p;p->next=p;}else{p->next=last->next;last->next=p;last=p;} }
void deleteBeginning(void) { Node *first;if(!last){puts("List is empty");return;}first=last->next;if(first==last)last=NULL;else last->next=first->next;free(first); }
void deleteEnd(void) { Node *t;if(!last){puts("List is empty");return;}if(last->next==last){free(last);last=NULL;return;}t=last->next;while(t->next!=last)t=t->next;t->next=last->next;free(last);last=t; }
void deleteValue(int x) { Node *cur,*prev;if(!last){puts("List is empty");return;}prev=last;cur=last->next;do{if(cur->data==x){if(cur==last && cur->next==last){last=NULL;}else{prev->next=cur->next;if(cur==last)last=prev;}free(cur);return;}prev=cur;cur=cur->next;}while(cur!=last->next);puts("Value not found"); }
void search(int x) { Node *t;int p=1;if(!last){puts("List is empty");return;}t=last->next;do{if(t->data==x){printf("Found at position %d\n",p);return;}t=t->next;p++;}while(t!=last->next);puts("Not found"); }
void display(void) { Node *t;if(!last){puts("List is empty");return;}t=last->next;do{printf("%d -> ",t->data);t=t->next;}while(t!=last->next);puts("(back to start)"); }
int main(void) { int ch,x;while(1){printf("\n1.Insert beginning 2.Insert end 3.Delete beginning 4.Delete end 5.Delete value 6.Search 7.Display 0.Exit\nChoice: ");scanf("%d",&ch);if(!ch)break;switch(ch){case 1:case 2:printf("Value: ");scanf("%d",&x);if(ch==1)insertBeginning(x);else insertEnd(x);break;case 3:deleteBeginning();break;case 4:deleteEnd();break;case 5:printf("Value: ");scanf("%d",&x);deleteValue(x);break;case 6:printf("Value: ");scanf("%d",&x);search(x);break;case 7:display();break;default:puts("Invalid choice");}}return 0;}
