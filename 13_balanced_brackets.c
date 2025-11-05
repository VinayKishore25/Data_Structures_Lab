#include <stdio.h>
#include <string.h>

int isMatch(char o, char c){
    return (o=='('&&c==')') || (o=='['&&c==']') || (o=='{'&&c=='}');
}
int main(void){
    char s[1024];
    printf("Enter expression: "); if(!fgets(s,sizeof(s),stdin)) return 0;
    char st[1024]; int top=-1;
    for(size_t i=0;i<strlen(s);i++){
        char ch = s[i];
        if(ch=='('||ch=='['||ch=='{') st[++top]=ch;
        else if(ch==')'||ch==']'||ch=='}'){
            if(top==-1 || !isMatch(st[top--], ch)){ printf("Not balanced\n"); return 0; }
        }
    }
    printf(top==-1? "Balanced\n":"Not balanced\n");
    return 0;
}
