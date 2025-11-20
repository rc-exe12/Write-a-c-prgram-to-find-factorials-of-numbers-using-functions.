#include<stdio.h>
int fac_n(int );
int main(){
    int n,fac;
    printf("Enter factorial numeber: ");
    scanf("%d",&n);
 fac=fac_n(n);
    printf("factoral of numbers: %d\n",fac);

    return 0;

}
int fac_n(int n){
    int i,s=1;
    for(i=1;i<=n;i++){
        s=s*i;
    }
    return s;
}