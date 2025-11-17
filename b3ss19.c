#include<stdio.h>
int countEvenOdd(int *a,int n,int *even,int *odd){
    *even=0;
    *odd=0;
    for(int i=0;i<n;i++){
        if(*(a+i)%2==0){
            *even++;
        }else{
            *odd++;
        }
    }
}
int main(){
    int a[1000];
    int n,evenCount,oddCount;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Nhap a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    countEvenOdd(a,n,evenCount,oddCount);
    printf("So chan trong mang la: %d",evenCount);
    printf("So le trong mang la: %d",oddCount);
}