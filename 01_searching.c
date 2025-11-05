#include <stdio.h>

int linear_iter(int a[], int n, int key){
    for(int i=0;i<n;i++) if(a[i]==key) return i;
    return -1;
}
int linear_rec(int a[], int n, int idx, int key){
    if(idx>=n) return -1;
    if(a[idx]==key) return idx;
    return linear_rec(a,n,idx+1,key);
}
int binary_iter(int a[], int l, int r, int key){
    while(l<=r){
        int m = l + (r-l)/2;
        if(a[m]==key) return m;
        if(a[m]<key) l = m+1; else r = m-1;
    }
    return -1;
}
int binary_rec(int a[], int l, int r, int key){
    if(l>r) return -1;
    int m = l + (r-l)/2;
    if(a[m]==key) return m;
    if(a[m]<key) return binary_rec(a,m+1,r,key);
    return binary_rec(a,l,m-1,key);
}

int main(void){
    int choice,n,key;
    printf("Searching\n1)Linear 2)Binary : "); if(scanf("%d",&choice)!=1) return 0;
    if(choice==1){
        printf("n: "); scanf("%d",&n);
        int a[n]; for(int i=0;i<n;i++) scanf("%d",&a[i]);
        printf("Key: "); scanf("%d",&key);
        printf("Iter: %d\nRec: %d\n", linear_iter(a,n,key), linear_rec(a,n,0,key));
    } else if(choice==2){
        printf("n (sorted): "); scanf("%d",&n);
        int a[n]; for(int i=0;i<n;i++) scanf("%d",&a[i]);
        printf("Key: "); scanf("%d",&key);
        printf("Iter: %d\nRec: %d\n", binary_iter(a,0,n-1,key), binary_rec(a,0,n-1,key));
    } else printf("Invalid\n");
    return 0;
}
