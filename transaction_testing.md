# Testimi i transaksioneve bankare

## Përgjegjësi
Alpi – Grupi 14

## Qëllimi

Verifikimi i funksionimit të depozitave dhe
tërheqjeve në sistemin bankar.

## Rastet e testimit

### Testi 1 – Depozitimi i parave
- Saldo fillestare: 0 EUR
- Depozita: 100 EUR
- Rezultati i pritur: 100 EUR

### Testi 2 – Tërheqja e parave
- Saldo fillestare: 100 EUR
- Tërheqja: 30 EUR
- Rezultati i pritur: 70 EUR

### Testi 3 – Fonde të pamjaftueshme
- Saldo fillestare: 70 EUR
- Tërheqja: 100 EUR
- Rezultati i pritur: Transaksioni refuzohet.
- Saldoja mbetet 70 EUR.

### Testi 4 – Shuma negative
- Depozita: -50 EUR
- Rezultati i pritur: Transaksioni refuzohet.

### Testi 5 – Shuma zero
- Depozita: 0 EUR
- Rezultati i pritur: Transaksioni refuzohet.

## Kriteret e suksesit

Programi duhet të përditësojë saktë saldon,
të refuzojë shumat e pavlefshme dhe të mos
lejojë tërheqje mbi fondet në dispozicion.