#include<stdio.h>
int count(int *a,int n,int x){
    int count=0;
    for(int i=0;i<n;i++){
        if(*(a+i)==x){
            count++;
        }
    }
    return count;
}
int main(){
    int a[1000],n,x;
    printf("Nhap phan tu cua mang: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    printf("Nhap gia tri x can tim: ");
    scanf("%d",&x);
    int result = count(a, n, x);

    printf("So lan %d xuat hien trong mang la: %d\n", x, result);

    return 0;
}