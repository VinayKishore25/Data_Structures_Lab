#include <stdio.h>

void print(int a[], int n){ for(int i=0;i<n;i++) printf("%d ",a[i]); printf("\n"); }
void bubble(int a[], int n){ for(int i=0;i<n-1;i++) for(int j=0;j<n-1-i;j++) if(a[j]>a[j+1]){int t=a[j];a[j]=a[j+1];a[j+1]=t;} }
void insertion(int a[], int n){ for(int i=1;i<n;i++){int key=a[i],j=i-1; while(j>=0 && a[j]>key){a[j+1]=a[j]; j--;} a[j+1]=key;} }
void selection(int a[], int n){ for(int i=0;i<n-1;i++){int min=i; for(int j=i+1;j<n;j++) if(a[j]<a[min]) min=j; int t=a[i]; a[i]=a[min]; a[min]=t;} }

int main(void){
    int choice,n; printf("Sorting-I\n1)Bubble 2)Insertion 3)Selection : "); if(scanf("%d",&choice)!=1) return 0;
    printf("n: "); scanf("%d",&n);
    int a[n]; for(int i=0;i<n;i++) scanf("%d",&a[i]);
    if(choice==1) bubble(a,n); else if(choice==2) insertion(a,n); else if(choice==3) selection(a,n); else {printf("Invalid\n"); return 0;}
    printf("Sorted: "); print(a,n);
    return 0;
}
