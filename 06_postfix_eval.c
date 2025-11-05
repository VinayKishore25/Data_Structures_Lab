#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct { double *a; int top; } DStack;
DStack* ds_create(int n){ DStack*s=malloc(sizeof(DStack)); s->a=malloc(n*sizeof(double)); s->top=-1; return s; }
void ds_push(DStack*s,double v){ s->a[++s->top]=v; }
double ds_pop(DStack*s){ return s->a[s->top--]; }

double apply(double a,double b,char op){
    if(op=='+') return a+b; if(op=='-') return a-b; if(op=='*') return a*b;
    if(op=='/') return b!=0? a/b : 0; return 0;
}

int main(void){
    char line[1024];
    printf("Postfix (space separated):\n");
    if(!fgets(line,sizeof(line),stdin)) return 0;
    DStack *s = ds_create(256);
    char *tok = strtok(line," \t\n");
    while(tok){
        if(isdigit(tok[0]) || (tok[0]=='-' && isdigit(tok[1]))) ds_push(s, atof(tok));
        else if(strlen(tok)==1){
            double b = ds_pop(s), a = ds_pop(s);
            ds_push(s, apply(a,b,tok[0]));
        }
        tok = strtok(NULL," \t\n");
    }
    printf("Result: %.6f\n", ds_pop(s));
    free(s->a); free(s);
    return 0;
}
