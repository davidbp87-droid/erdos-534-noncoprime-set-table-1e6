
import csv,json
summ=dict(l.strip().split('=') for l in open('summary.txt'))
rows=list(csv.DictReader(open('table.csv')))
res=dict(N=int(summ['N']),table_up_to=int(rows[-1]['N']),
 exceed_orig_count=int(summ['exceed_count']),first_exceed=int(summ['first_exceed']),
 opt_j_hist={k[6:]:int(v) for k,v in summ.items() if k.startswith('opt_j_')},
 sample={r['N']:int(r['max_card']) for r in rows if int(r['N']) in (10,30,100,1000,10000,100000)})
json.dump(res,open('results.json','w'),indent=1);print(res)
