#include <stdio.h>
#include <stdlib.h>

typedef struct{ int *a, front, rear, size, cap; } Queue;
Queue* q_create(int cap){ Queue*q=malloc(sizeof(Queue)); q->a=malloc(cap*sizeof(int)); q->front=0; q->rear=-1; q->size=0; q->cap=cap; return q; }
void enqueue(Queue*q,int v){ if(q->size==q->cap){ printf("Overflow\n"); return; } q->rear=(q->rear+1)%q->cap; q->a[q->rear]=v; q->size++; }
int dequeue(Queue*q){ if(q->size==0){ printf("Underflow\n"); return 0; } int v=q->a[q->front]; q->front=(q->front+1)%q->cap; q->size--; return v; }

int main(void){
    int cap; printf("Queue (array) capacity: "); if(scanf("%d",&cap)!=1) return 0;
    Queue *q = q_create(cap); int cmd,val;
    while(1){
        printf("1)enqueue 2)dequeue 3)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&val); enqueue(q,val); }
        else if(cmd==2) printf("dequeued: %d\n", dequeue(q));
        else break;
    }
    free(q->a); free(q);
    return 0;
}
