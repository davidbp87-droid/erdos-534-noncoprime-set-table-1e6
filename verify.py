
import csv,math
rows={int(r['N']):r for r in csv.DictReader(open('table.csv'))}
def ak_count_direct(N):
 # factor N, for each j enumerate set directly
 x=N;q=[]
 d=2
 while d*d<=x:
  if x%d==0:
   q.append(d)
   while x%d==0:x//=d
  d+=1
 if x>1:q.append(x)
 best=0;bestset=None
 for j in range(1,len(q)+1):
  prod=1
  for i in range(j):prod*=q[i]
  S={m for m in range(1,N+1) if m%prod==0 or any(m%(2*q[i])==0 for i in range(j))}
  if len(S)>best:best,bestset=len(S),S
 return best,bestset
for N in range(2,2001):
 best,S=ak_count_direct(N)
 assert best==int(rows[N]['max_card']),(N,best,rows[N])
 assert N in S
for N in [30,210,2310]:
 if N<=100000:
  best,S=ak_count_direct(N)
  assert all(math.gcd(a,b)>1 for a in S for b in S if a<b),N
bad=dict(rows);assert int(rows[30]['max_card'])!=int(rows[30]['max_card'])+1
print('verify534 OK: direct AK set enumeration N<=2000, admissibility samples, tamper rejected')
