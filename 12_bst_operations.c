#include <stdio.h>
#include <stdlib.h>

typedef struct Node{ int data; struct Node *left,*right; } Node;
Node* nn(int v){ Node*t=malloc(sizeof(Node)); t->data=v; t->left=t->right=NULL; return t; }
Node* insert(Node*root,int v){ if(!root) return nn(v); if(v<root->data) root->left=insert(root->left,v); else root->right=insert(root->right,v); return root; }
Node* findMin(Node*root){ while(root->left) root=root->left; return root; }
Node* delete(Node*root,int v){
    if(!root) return NULL;
    if(v<root->data) root->left = delete(root->left,v);
    else if(v>root->data) root->right = delete(root->right,v);
    else{
        if(!root->left){ Node*t=root->right; free(root); return t; }
        else if(!root->right){ Node*t=root->left; free(root); return t; }
        Node* temp = findMin(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }
    return root;
}
int search(Node*root,int v){ if(!root) return 0; if(root->data==v) return 1; return v < root->data ? search(root->left,v) : search(root->right,v); }
void inorder(Node*root){ if(!root) return; inorder(root->left); printf("%d ", root->data); inorder(root->right); }

int main(void){
    Node *root=NULL; int cmd,v;
    while(1){
        printf("1)insert 2)delete 3)search 4)inorder 5)exit: "); if(scanf("%d",&cmd)!=1) break;
        if(cmd==1){ printf("val: "); scanf("%d",&v); root=insert(root,v); }
        else if(cmd==2){ printf("val: "); scanf("%d",&v); root=delete(root,v); }
        else if(cmd==3){ printf("val: "); scanf("%d",&v); printf("%s\n", search(root,v) ? "Found":"Not found"); }
        else if(cmd==4){ inorder(root); printf("\n"); }
        else break;
    }
    return 0;
}
