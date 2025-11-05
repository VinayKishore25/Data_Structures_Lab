#include <stdio.h>
#include <stdlib.h>

typedef struct Node{ int data; struct Node *next; } Node;
Node* create(int v){ Node*n=malloc(sizeof(Node)); n->data=v; n->next=NULL; return n; }

/* Stack using linked list (push/pop from head) */
void push(Node **head,int v){ Node*n=create(v); n->next=*head; *head=n; }
int pop(Node **head){ if(!*head){ printf("Underflow\n"); return 0; } Node*t=*head; int v=t->data; *head=t->next; free(t); return v; }

/* Queue using linked list (enqueue at tail, dequeue from head) */
typedef struct Q{ Node *head,*tail; } Q;
void q_enqueue(Q *q,int v){ Node*n=create(v); if(!q->tail){ q->head=q->tail=n; } else { q->tail->next=n; q->tail=n; } }
int q_dequeue(Q *q){ if(!q->head){ printf("Underflow\n"); return 0; } Node*t=q->head; int v=t->data; q->head=t->next; if(!q->head) q->tail=NULL; free(t); return v; }

int main(void){
    int cmd,v;
    Node *stack=NULL; Q queue = {NULL,NULL};
    while(1){
        printf("1)push 2)pop 3)enqueue 4)dequeue 5)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&v); push(&stack,v); }
        else if(cmd==2) printf("popped: %d\n", pop(&stack));
        else if(cmd==3){ printf("val: "); scanf("%d",&v); q_enqueue(&queue,v); }
        else if(cmd==4) printf("dequeued: %d\n", q_dequeue(&queue));
        else break;
    }
    // cleanup
    while(stack) { Node*t=stack; stack=stack->next; free(t); }
    while(queue.head) { Node*t=queue.head; queue.head=queue.head->next; free(t); }
    return 0;
}
