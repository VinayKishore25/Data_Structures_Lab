#include <stdio.h>
#include <stdlib.h>

typedef struct TNode{ int data; struct TNode *left,*right; } TNode;
TNode* nn(int v){ TNode*t=malloc(sizeof(TNode)); t->data=v; t->left=t->right=NULL; return t; }

TNode* insert_bst(TNode* root,int v){
    if(!root) return nn(v);
    if(v < root->data) root->left = insert_bst(root->left, v);
    else root->right = insert_bst(root->right, v);
    return root;
}
void inorder(TNode* r){ if(!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }
void preorder(TNode* r){ if(!r) return; printf("%d ", r->data); preorder(r->left); preorder(r->right); }
void postorder(TNode* r){ if(!r) return; postorder(r->left); postorder(r->right); printf("%d ", r->data); }

int main(void){
    TNode *root=NULL; int n,v;
    printf("Enter number of nodes: "); if(scanf("%d",&n)!=1) return 0;
    for(int i=0;i<n;i++){ scanf("%d",&v); root = insert_bst(root, v); }
    printf("Inorder: "); inorder(root); printf("\nPreorder: "); preorder(root); printf("\nPostorder: "); postorder(root); printf("\n");
    return 0;
}
