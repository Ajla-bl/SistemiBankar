# Sistemi bankar në C++

Projekti 4 · Veglat bazë softuerike · FIEK

Programi simulon veprime bankare në terminal. Përdorni vetëm të dhëna fiktive. Të gjitha llogaritë ruhen në memorie dhe humbin kur mbyllet programi. Ky simulim mësimor nuk ka autentikim dhe nuk përdoret për para reale.

| Anëtari | Skedari | Përgjegjësia |
|---|---|---|
| Ajla | llogari.cpp | Hapja e llogarive, ID dhe lista |
| Alpi | veprime.cpp | Depozitat, tërheqjet dhe kontrolli i fondeve |
| Altini | transfer.cpp | Transferimi dhe regjistrimi në të dyja llogaritë |
| Ermira | raport.cpp, test.py | Saldoja, historiku dhe testimi i integrimit |

## Nisja

Hapni terminalin në dosjen ku ndodhet main.cpp. Kërkohet një kompajler C++17. Me g++ përdorni komandën më poshtë.

```sh
g++ -std=c++17 -Wall -Wextra main.cpp llogari.cpp veprime.cpp transfer.cpp raport.cpp -o banka
```

Në Windows PowerShell ekzekutoni `.\banka.exe`. Në Linux ose macOS përdorni `./banka`. Në Visual Studio krijoni një Empty Project C++, shtoni pesë skedarët .cpp dhe banka.h, zgjidhni C++17 dhe shtypni Ctrl+F5.

Ky është versioni fillestar. Funksionet shfaqin “Ne zhvillim” derisa të integrohen modulet. Secili punon në degën e vet dhe hap një pull request drejt main për rishikim nga një koleg.
