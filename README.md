# Sistemi Bankar në C++

## Universiteti i Prishtinës "Hasan Prishtina"
Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike

- Lënda: Veglat bazë softuerike
- Projekti: 4
- Grupi: 14
- Profesori: Prof. Ass. Dr. Besmir Sejdiu

## Përshkrimi i projektit

Sistemi Bankar është një aplikacion i zhvilluar në gjuhën
programuese C++, i cili mundëson simulimin e veprimeve
themelore bankare përmes një menyje interaktive në terminal.

Qëllimi i projektit është zhvillimi i një aplikacioni
në grup, duke përdorur Git dhe GitHub për menaxhimin
e kodit burimor dhe bashkëpunimin ndërmjet anëtarëve.

## Anëtarët e grupit

| Anëtari | Përgjegjësia | Skedari |
|---|---|---|
| Ajla | Krijimi dhe listimi i llogarive | llogari.cpp |
| Alpi | Depozitimi dhe tërheqja | veprime.cpp |
| Altini | Transferimi i parave | transfer.cpp |
| Ermira | Raportimi dhe historiku | raport.cpp |

## Funksionalitetet

- Krijimi i llogarive bankare.
- Gjenerimi i ID-së unike.
- Listimi i llogarive.
- Depozitimi i parave.
- Tërheqja e parave.
- Transferimi ndërmjet llogarive.
- Kontrollimi i saldos.
- Shfaqja e historikut të transaksioneve.
- Validimi i të dhënave hyrëse.

## Teknologjitë e përdorura

- C++17
- Git
- GitHub
- GitHub Desktop
- Visual Studio Code

## Struktura e projektit

| Skedari | Përshkrimi |
|---|---|
| main.cpp | Menyja kryesore dhe funksionet ndihmëse |
| banka.h | Strukturat dhe deklarimet e funksioneve |
| llogari.cpp | Menaxhimi i llogarive |
| veprime.cpp | Depozitimi dhe tërheqja |
| transfer.cpp | Transferimi i parave |
| raport.cpp | Saldoja dhe historiku |
| README.md | Dokumentacioni i projektit |

## Instalimi dhe ekzekutimi

### 1. Klonimi i repository-t

```bash
git clone https://github.com/Ajla-bl/SistemiBankar.git
```

### 2. Hapja e dosjes së projektit

```bash
cd SistemiBankar
```

### 3. Kompajlimi

Kërkohet një kompajler që mbështet C++17.

```bash
g++ -std=c++17 main.cpp llogari.cpp veprime.cpp transfer.cpp raport.cpp -o banka
```

### 4. Ekzekutimi në Windows

```powershell
.\banka.exe
```

### Ekzekutimi në Linux dhe macOS

```bash
./banka
```

## Menyja e programit

1. Hap llogari
2. Lista e llogarive
3. Depozito
4. Tërhiq
5. Transfero
6. Saldo dhe historiku
0. Dil

## Bashkëpunimi në GitHub

Secili anëtar ka zhvilluar funksionalitetin përkatës
në një branch të veçantë.

| Anëtari | Branch |
|---|---|
| Ajla | feature/llogari |
| Alpi | feature/veprime |
| Altini | feature/transfer |
| Ermira | feature/raport |

Ndryshimet janë dokumentuar përmes commits dhe janë
integruar në degën kryesore main përmes Pull Requests,
Code Review dhe Merge.

## Si të kontribuoni

1. Klononi repository-n.
2. Përditësoni degën main me git pull.
3. Krijoni një branch të ri.
4. Implementoni dhe testoni ndryshimet.
5. Regjistroni ndryshimet me git commit.
6. Ngarkoni ndryshimet me git push.
7. Hapni një Pull Request.
8. Kërkoni rishikimin e kodit nga një anëtar tjetër.
9. Pas aprovimit, bashkoni ndryshimet në main.

## Testimi

Programi është testuar për:

- Krijimin e llogarive.
- Depozitimin dhe tërheqjen.
- Transferimin ndërmjet llogarive.
- Fondet e pamjaftueshme.
- ID-të e pavlefshme.
- Shumat negative dhe zero.
- Historikun e transaksioneve.

## Kufizimet

Programi është zhvilluar për qëllime edukative.
Të dhënat ruhen përkohësisht në memorie dhe
fshihen pas mbylljes së programit.

## Repository

https://github.com/Ajla-bl/SistemiBankar