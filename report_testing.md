# Testimi i raporteve dhe historikut të transaksioneve

## Përgjegjëse
Ermira – Grupi 14

## Qëllimi

Verifikimi i saktësisë së të dhënave të klientëve,
saldos aktuale dhe historikut të transaksioneve.

## Rastet e testimit

### Testi 1 – Shfaqja e të dhënave të klientit

- Emri i klientit: Ana Test
- ID e llogarisë: 1001
- Rezultati i pritur: Shfaqen emri dhe ID-ja e saktë.

### Testi 2 – Kontrollimi i saldos

- Saldoja fillestare: 0 EUR
- Depozita: 200 EUR
- Tërheqja: 50 EUR
- Saldoja e pritur: 150 EUR

### Testi 3 – Historiku i depozitave

- Depozita e parë: 100 EUR
- Depozita e dytë: 50 EUR
- Rezultati i pritur: Të dyja depozitat shfaqen
  në historik sipas rendit të kryerjes.

### Testi 4 – Historiku i transferimeve

- ID e dërguesit: 1001
- ID e pranuesit: 1002
- Saldoja fillestare e dërguesit: 100 EUR
- Shuma e transferimit: 50 EUR
- Rezultati i pritur: Transferimi regjistrohet
  në historikun e të dyja llogarive.

### Testi 5 – ID e pavlefshme

- ID e llogarisë: 9999 (inekzistuese)
- Rezultati i pritur: Shfaqet mesazh gabimi.

## Kriteret e suksesit

Programi duhet të shfaqë të dhënat e sakta
të klientit dhe saldon aktuale.

Historiku duhet të përmbajë transaksionet
e suksesshme sipas rendit kronologjik.