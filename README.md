# Erdős #534 — largest pairwise non-coprime set containing N: exact table to 10^6

Finite partial result only. Erdős #534 asks the largest subset A of {1..N} containing N with gcd(a,b)>1 for all distinct a,b in A; Ahlswede–Khachatrian (1996) proved the maximum is attained by multiples of {2q_1,...,2q_j,q_1...q_j} for some j, where q_i are the distinct prime factors of N. This package is not a solution
of the original problem and claims no prize.

## Result

maxCard(N) computed exactly via the Ahlswede–Khachatrian formula for all N<=10^6 (`table.csv` to N=100000, census in `results.json`): the maximum exceeds both original Erdős candidates (N/p for smallest prime factor p, and #{2t<=N:(2t,N)>1}) for 3706 values of N<=10^6, first at N=2431 (maxCard=256 vs original best 255, optimal j=3). Optimal j histogram over N<=10^6: j=1 for 996293, j=3 for 2031, j=4 for 1387, j=5 for 288, j=2 never optimal in range.

## Method

`solver.c` factors N by smallest-prime sieve, and for each j counts the union of multiples of {2q_1,...,2q_j,q_1...q_j} by inclusion–exclusion with lcm capped at N; original candidates computed in closed form (inclusion–exclusion for the even count when N odd). Computation run under `nice -n 10`.

## Verification (adversarial)

`verify.py` direct enumeration of the Ahlswede–Khachatrian sets for all N<=2000, pairwise-gcd admissibility and N in set for samples; tamper control rejected. See `ADVERSARIAL.md`. Clean-copy `./run.sh` regenerates
the table, summary and verifier output.

## Novelty check (2026-12-25, dated search, not priority proof)

No December-2026 Zenodo/DataCite record or Erdős Problem a Day submission for #534 located. Strict "untouched" does not hold (Ahlswede–Khachatrian theorem); only the exact table/census is claimed. No OEIS sequence for maxCard was located.
