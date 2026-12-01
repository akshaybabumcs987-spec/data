#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *left,*right; } Node;
Node *insert(Node *r,int x){if(!r){r=malloc(sizeof(Node));r->data=x;r->left=r->right=NULL;}else if(x<r->data)r->left=insert(r->left,x);else if(x>r->data)r->right=insert(r->right,x);return r;}
Node *search(Node *r,int x){if(!r||r->data==x)return r;return x<r->data?search(r->left,x):search(r->right,x);}
void inorder(Node *r){if(r){inorder(r->left);printf("%d ",r->data);inorder(r->right);}}
void preorder(Node *r){if(r){printf("%d ",r->data);preorder(r->left);preorder(r->right);}}
void postorder(Node *r){if(r){postorder(r->left);postorder(r->right);printf("%d ",r->data);}}
Node *minimum(Node *r){while(r&&r->left)r=r->left;return r;}
Node *deleteNode(Node *r,int x){Node *t;if(!r)return NULL;if(x<r->data)r->left=deleteNode(r->left,x);else if(x>r->data)r->right=deleteNode(r->right,x);else{if(!r->left){t=r->right;free(r);return t;}if(!r->right){t=r->left;free(r);return t;}t=minimum(r->right);r->data=t->data;r->right=deleteNode(r->right,t->data);}return r;}
int main(void){Node *root=NULL;int ch,x;while(1){printf("\n1.Insert 2.Delete 3.Search 4.Inorder 5.Preorder 6.Postorder 0.Exit\nChoice: ");scanf("%d",&ch);if(!ch)break;switch(ch){case 1:printf("Value: ");scanf("%d",&x);root=insert(root,x);break;case 2:printf("Value: ");scanf("%d",&x);root=deleteNode(root,x);break;case 3:printf("Value: ");scanf("%d",&x);puts(search(root,x)?"Found":"Not found");break;case 4:inorder(root);puts("");break;case 5:preorder(root);puts("");break;case 6:postorder(root);puts("");break;default:puts("Invalid choice");}}return 0;}
