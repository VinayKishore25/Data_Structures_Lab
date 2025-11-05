#include <stdio.h>
#include <stdlib.h>

typedef struct DNode{ int data; struct DNode *prev,*next; } DNode;
DNode* create(int v){ DNode* n=malloc(sizeof(DNode)); n->data=v; n->prev=n->next=NULL; return n; }

void insert_end(DNode **head,int v){
    DNode *n=create(v);
    if(!*head){ *head=n; return; }
    DNode *t=*head; while(t->next) t=t->next; t->next=n; n->prev=t;
}
void delete_val(DNode **head,int v){
    DNode *t=*head;
    while(t && t->data!=v) t=t->next;
    if(!t) return;
    if(t->prev) t->prev->next=t->next; else *head=t->next;
    if(t->next) t->next->prev=t->prev;
    free(t);
}
void display(DNode *head){
    while(head){ printf("%d <-> ", head->data); head=head->next; } printf("NULL\n");
}

int main(void){
    DNode *head=NULL; int cmd,v;
    while(1){
        printf("1)insert 2)delete 3)display 4)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&v); insert_end(&head,v); }
        else if(cmd==2){ printf("val: "); scanf("%d",&v); delete_val(&head,v); }
        else if(cmd==3) display(head);
        else break;
    }
    while(head){ DNode*t=head; head=head->next; free(t); }
    return 0;
}
