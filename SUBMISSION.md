# Submission — Erdős Problem #534 (finite exact result)

- Submitter: David Balsa <davidbp87@gmail.com>
- Date: 2026-12-25
- Publish consent: yes
- Repository: https://github.com/davidbp87-droid/erdos-534-noncoprime-set-table-1e6
- AI disclosure: prepared with Muse Spark 1.3. David Balsa did not
  personally check this work. It has not been peer reviewed.

## Claim

Finite partial result only — not a solution of #534 and no prize claim.

maxCard(N) exact N<=10^6 via Ahlswede-Khachatrian; exceeds original Erdős candidates for 3706 N, first N=2431 (256 vs 255); optimal-j histogram in results.json.

## How to check

    ./run.sh          # regenerate table + summary + verifier
    python3 verify.py # independent check + negative control

Novelty check 2026-12-25: No December-2026 Zenodo/DataCite record or Erdős Problem a Day submission for #534 located. Strict "untouched" does not hold (Ahlswede–Khachatrian theorem); only the exact table/census is claimed. No OEIS sequence for maxCard was located.
