#include <stdio.h>
#include <stdlib.h>

typedef struct E{ int r,c,val; struct E *next; } E;
E* create(int r,int c,int v){ E*e=malloc(sizeof(E)); e->r=r; e->c=c; e->val=v; e->next=NULL; return e; }
void append(E **head,int r,int c,int v){ E*e=create(r,c,v); if(!*head){ *head=e; return; } E*t=*head; while(t->next) t=t->next; t->next=e; }
void display(E*head){
    while(head){ printf("(%d,%d)=%d\n", head->r, head->c, head->val); head=head->next; }
}
int main(void){
    int rows,cols,non;
    printf("Rows Cols Nonzero: "); if(scanf("%d %d %d",&rows,&cols,&non)!=3) return 0;
    E *head=NULL; for(int i=0;i<non;i++){ int r,c,v; scanf("%d %d %d",&r,&c,&v); append(&head,r,c,v); }
    printf("Sparse representation:\n"); display(head);
    // free
    while(head){ E*t=head; head=head->next; free(t); }
    return 0;
}
