#include <stdio.h>
#include <string.h>

int main(void){
    char in[1024], out[1024];
    printf("Enter expression (variables, +,- and parentheses):\n");
    if(!fgets(in,sizeof(in),stdin)) return 0;
    int signStack[1024], top=0; signStack[0]=1; int cur=1; int j=0;
    for(size_t i=0;i<strlen(in);i++){
        char c=in[i];
        if(c=='+' || c=='-'){
            out[j++]=c; // operator stored, will be fixed when parentheses change following sign
        } else if(c=='('){
            // operator before '(' determines push
            char prev = (j>0)? out[j-1] : '+';
            int op = (prev=='-') ? -1 : 1;
            signStack[++top] = signStack[top-1] * op;
            // remove operator char because it only affects signs inside
            if(j>0) j--;
        } else if(c==')'){
            top--;
        } else if(c!='\n' && c!=' '){
            // variable or operand
            // find last operator or assume '+'
            char op = (j>0)? out[j-1] : '+';
            int localOp = (op=='-') ? -1 : 1;
            int effective = localOp * signStack[top];
            if(j>0 && (out[j-1]=='+'||out[j-1]=='-')) j--; // remove last operator
            if(effective==1) out[j++] = (j>0? '+': '\0'), out[j++]=c;
            else out[j++]='-', out[j++]=c;
        }
    }
    out[j]='\0';
    // tidy leading '+'
    if(out[0]=='+') printf("%s\n", out+1); else printf("%s\n", out);
    return 0;
}
