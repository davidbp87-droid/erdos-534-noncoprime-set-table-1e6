
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
long long llgcd(long long a,long long b){while(b){long long t=a%b;a=b;b=t;}return a;}
// count union of multiples of vals[0..m-1] in [1,N], inclusion-exclusion with lcm cap
long long count_union(int N,long long*vals,int m){
 long long total=0;int subsets=1<<m;
 for(int s=1;s<subsets;s++){long long l=1;int bits=0;int ok=1;
  for(int i=0;i<m;i++)if(s>>i&1){bits++;long long g=llgcd(l,vals[i]);__int128 nl=(__int128)l/g*vals[i];
   if(nl>N){ok=0;break;}l=(long long)nl;}
  if(!ok)continue;
  if(bits%2)total+=N/l;else total-=N/l;}
 return total;}
int main(int argc,char**argv){int N=argc>1?atoi(argv[1]):1000000;int TABLE=100000;
int*spf=calloc(N+1,sizeof(int));
for(int i=2;i<=N;i++){if(!spf[i]){spf[i]=i;if((long long)i*i<=N)for(long long j=1LL*i;j<=N;j+=i)if(!spf[j])spf[j]=i;}}
printf("N,max_card,opt_j,orig_best,exceeds_orig\n");
long long exceed=0,first_exceed=0;int jhist[16]={0};
for(int n=2;n<=N;n++){int x=n;long long q[16];int r=0;
 while(x>1){int p=spf[x];q[r++]=p;while(x%p==0)x/=p;}
 long long best=0;int bestj=1;long long prod=1;
 for(int j=1;j<=r;j++){prod*=q[j-1];long long vals[16];int m=0;
  for(int i=0;i<j;i++)vals[m++]=2*q[i];vals[m++]=prod;
  long long c=count_union(n,vals,m);
  if(c>best){best=c;bestj=j;}}
 long long orig1=n/q[0];
 long long orig2;
 if(n%2==0)orig2=n/2;
 else{long long lim=n/2,coprime=0;int subsets=1<<r;
  for(int s2=0;s2<subsets;s2++){long long prod=1;int bits=0;
   for(int i=0;i<r;i++)if(s2>>i&1){prod*=q[i];bits++;}
   if(bits%2)coprime-=lim/prod;else coprime+=lim/prod;}
  orig2=lim-coprime;}
 long long orig=orig1>orig2?orig1:orig2;
 int exc=best>orig;if(exc){exceed++;if(!first_exceed)first_exceed=n;}
 jhist[bestj]++;
 if(n<=TABLE)printf("%d,%lld,%d,%lld,%d\n",n,best,bestj,orig,exc);}
FILE*f=fopen("summary.txt","w");
fprintf(f,"N=%d\nexceed_count=%lld\nfirst_exceed=%lld\n",N,exceed,first_exceed);
for(int j=1;j<16;j++)if(jhist[j])fprintf(f,"opt_j_%d=%d\n",j,jhist[j]);
fclose(f);return 0;}
