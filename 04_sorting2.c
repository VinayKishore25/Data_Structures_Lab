#include <stdio.h>
#include <stdlib.h>

void merge(int a[], int l, int m, int r){
    int n1=m-l+1, n2=r-m;
    int *L=malloc(n1*sizeof(int)), *R=malloc(n2*sizeof(int));
    for(int i=0;i<n1;i++) L[i]=a[l+i];
    for(int j=0;j<n2;j++) R[j]=a[m+1+j];
    int i=0,j=0,k=l;
    while(i<n1 && j<n2) a[k++]=(L[i]<=R[j])?L[i++]:R[j++];
    while(i<n1) a[k++]=L[i++]; while(j<n2) a[k++]=R[j++];
    free(L); free(R);
}
void mergesort(int a[], int l, int r){ if(l<r){ int m=(l+r)/2; mergesort(a,l,m); mergesort(a,m+1,r); merge(a,l,m,r);} }

int getMax(int a[], int n){ int mx=a[0]; for(int i=1;i<n;i++) if(a[i]>mx) mx=a[i]; return mx;}
void countSort(int a[], int n, int exp){
    int *out=malloc(n*sizeof(int)), count[10]={0};
    for(int i=0;i<n;i++) count[(a[i]/exp)%10]++;
    for(int i=1;i<10;i++) count[i]+=count[i-1];
    for(int i=n-1;i>=0;i--){ out[count[(a[i]/exp)%10]-1]=a[i]; count[(a[i]/exp)%10]--; }
    for(int i=0;i<n;i++) a[i]=out[i];
    free(out);
}
void radixsort(int a[], int n){ int m=getMax(a,n); for(int exp=1; m/exp>0; exp*=10) countSort(a,n,exp); }

int main(void){
    int choice,n; printf("Sorting-II\n1)Merge 2)Radix : "); if(scanf("%d",&choice)!=1) return 0;
    printf("n: "); scanf("%d",&n); int a[n]; for(int i=0;i<n;i++) scanf("%d",&a[i]);
    if(choice==1) mergesort(a,0,n-1); else if(choice==2) radixsort(a,n); else {printf("Invalid\n"); return 0;}
    for(int i=0;i<n;i++) printf("%d ",a[i]); printf("\n");
    return 0;
}
