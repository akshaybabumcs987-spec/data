#include <stdio.h>
#define SIZE 32
void show(unsigned int s) { int i,first=1;printf("{");for(i=0;i<SIZE;i++)if(s&(1u<<i)){if(!first)printf(", ");printf("%d",i);first=0;}puts("}"); }
int main(void) {
    unsigned int a=0,b=0;int ch,x;
    while(1){
        printf("\n1.Add to A 2.Remove from A 3.Add to B 4.Remove from B 5.Display 6.Union 7.Intersection 8.A-B 9.Contains in A 0.Exit\nChoice: ");
        scanf("%d",&ch);if(!ch)break;
        if((ch>=1 && ch<=4) || ch==9){printf("Element (0-%d): ",SIZE-1);scanf("%d",&x);if(x<0||x>=SIZE){puts("Out of range");continue;}}
        switch(ch){
        case 1:a|=1u<<x;break;case 2:a&=~(1u<<x);break;case 3:b|=1u<<x;break;case 4:b&=~(1u<<x);break;
        case 5:printf("A = ");show(a);printf("B = ");show(b);break;
        case 6:printf("A union B = ");show(a|b);break;
        case 7:printf("A intersection B = ");show(a&b);break;
        case 8:printf("A - B = ");show(a&~b);break;
        case 9:puts((a&(1u<<x))?"Present in A":"Not present in A");break;
        default:puts("Invalid choice");
        }
    }return 0;
}
