#include <stdio.h>
#include <stdlib.h>

typedef struct{ int *data; int top, cap; } Stack;
Stack* create(int cap){ Stack*s=malloc(sizeof(Stack)); s->data=malloc(cap*sizeof(int)); s->top=-1; s->cap=cap; return s; }
void push(Stack*s,int v){ if(s->top==s->cap-1) { printf("Overflow\n"); return; } s->data[++s->top]=v; }
int pop(Stack*s){ if(s->top==-1){ printf("Underflow\n"); return 0; } return s->data[s->top--]; }
int peek(Stack*s){ if(s->top==-1){ printf("Empty\n"); return 0; } return s->data[s->top]; }

int main(void){
    int cap; printf("Stack (array) capacity: "); if(scanf("%d",&cap)!=1) return 0;
    Stack *s = create(cap);
    int cmd,val;
    while(1){
        printf("1)push 2)pop 3)peek 4)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&val); push(s,val); }
        else if(cmd==2) printf("popped: %d\n", pop(s));
        else if(cmd==3) printf("top: %d\n", peek(s));
        else break;
    }
    free(s->data); free(s);
    return 0;
}
