#include <stdio.h>

int findMin(int a[], int n){
    int min = a[0];
    for(int i=1;i<n;i++)
        if(a[i]<min) min=a[i];
    return min;
}

void selectionSort(int a[], int n){
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++)
            if(a[j]<a[min]) min=j;
        int t=a[i]; a[i]=a[min]; a[min]=t;
    }
}

int binarySearch(int a[], int n, int x){
    int l=0,r=n-1;
    while(l<=r){
        int m=(l+r)/2;
        if(a[m]==x) return m;
        else if(a[m]<x) l=m+1;
        else r=m-1;
    }
    return -1;
}

int main(){
    int n,a[100],x;
    scanf("%d",&n);
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("So nguyen nho nhat trong mang la: %d\n",findMin(a,n));
    selectionSort(a,n);
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    printf("\n");
    scanf("%d",&x);
    int k=binarySearch(a,n,x);
    if(k!=-1) printf("Phan tu %d co chi so %d trong mang da sap xep.\n",x,k);
    else printf("Khong tim thay.\n");
}
