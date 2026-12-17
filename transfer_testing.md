# Testimi i transferimit të parave

## Përgjegjësi
Altini – Grupi 14

## Qëllimi

Verifikimi i funksionimit të transferimit të parave
ndërmjet llogarive bankare dhe kontrollimi i
vlefshmërisë së transaksioneve.

## Rastet e testimit

### Testi 1 – Transferimi i suksesshëm

- ID e dërguesit: 1001
- ID e pranuesit: 1002
- Saldoja fillestare e dërguesit: 200 EUR
- Saldoja fillestare e pranuesit: 50 EUR
- Shuma e transferimit: 100 EUR
- Saldoja e pritur e dërguesit: 100 EUR
- Saldoja e pritur e pranuesit: 150 EUR

### Testi 2 – Fonde të pamjaftueshme

- Saldoja e dërguesit: 100 EUR
- Shuma e transferimit: 150 EUR
- Rezultati i pritur: Transferimi refuzohet.

### Testi 3 – Transferimi në të njëjtën llogari

- ID e dërguesit: 1001
- ID e pranuesit: 1001
- Rezultati i pritur: Transferimi refuzohet.

### Testi 4 – Llogaria e pavlefshme

- ID e dërguesit: 1001
- ID e pranuesit: 9999 (inekzistuese)
- Rezultati i pritur: Shfaqet mesazh gabimi.

### Testi 5 – Shuma negative

- Shuma e transferimit: -20 EUR
- Rezultati i pritur: Transferimi refuzohet.

## Kriteret e suksesit

Programi duhet të kontrollojë vlefshmërinë e
llogarive dhe disponueshmërinë e fondeve.

Transferimet e suksesshme duhet të regjistrohen
në historikun e të dyja llogarive.

Transferimet e refuzuara nuk duhet të ndryshojnë
saldon e asnjërës llogari.