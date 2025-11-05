#include <stdio.h>
#include <stdlib.h>

typedef struct Node{ int data; struct Node *next; } Node;
Node* create(int v){ Node*n=malloc(sizeof(Node)); n->data=v; n->next=NULL; return n; }

void insert_end(Node **head, int v){
    Node *n = create(v);
    if(!*head) { *head=n; return; }
    Node *t=*head; while(t->next) t=t->next; t->next=n;
}
void delete_val(Node **head, int v){
    Node *t=*head, *p=NULL;
    while(t && t->data!=v){ p=t; t=t->next; }
    if(!t) return;
    if(!p) *head = t->next; else p->next = t->next;
    free(t);
}
Node* search(Node *head,int v){ while(head){ if(head->data==v) return head; head=head->next;} return NULL; }
void display(Node *head){ while(head){ printf("%d -> ", head->data); head=head->next; } printf("NULL\n"); }

int main(void){
    Node *head=NULL; int cmd,v;
    while(1){
        printf("1)insert 2)delete 3)search 4)display 5)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&v); insert_end(&head,v); }
        else if(cmd==2){ printf("val: "); scanf("%d",&v); delete_val(&head,v); }
        else if(cmd==3){ printf("val: "); scanf("%d",&v); printf("%s\n", search(head,v)? "Found":"Not found"); }
        else if(cmd==4) display(head);
        else break;
    }
    // free list
    while(head){ Node*t=head; head=head->next; free(t); }
    return 0;
}
