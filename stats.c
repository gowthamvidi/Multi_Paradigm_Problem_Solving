#include <stdio.h>
#include <stdlib.h>


int cmp(const void *a, const void *b){ return (*(int*)a - *(int*)b); }


double mean(int *a, int n){
long long s = 0; for(int i=0;i<n;i++) s += a[i];
return n? (double)s/n : 0.0;
}


double median(int *s, int n){
if(!n) return 0.0;
return (n%2)? (double)s[n/2] : (s[n/2-1]+s[n/2])/2.0;
}


void modes(int *s, int n){
if(!n){ puts(""); return; }
int maxf=1, cur=1;
for(int i=1;i<n;i++){ if(s[i]==s[i-1]) cur++; else{ if(cur>maxf) maxf=cur; cur=1; } }
if(cur>maxf) maxf=cur;
cur=1; int first=1;
for(int i=1;i<=n;i++){
if(i<n && s[i]==s[i-1]) cur++;
else{ if(cur==maxf){ if(!first) printf(" "); printf("%d", s[i-1]); first=0; } cur=1; }
}
puts("");
}


void main(){
int a[] = {1,2,2,3,4,4,5}; int n = sizeof(a)/sizeof(a[0]);
int b[sizeof(a)/sizeof(a[0])]; for(int i=0;i<n;i++) b[i]=a[i];
qsort(b,n,sizeof(int),cmp);
printf("Mean: %.6f\n", mean(a,n));
printf("Median: %.6f\n", median(b,n));
printf("Mode: "); modes(b,n);
}