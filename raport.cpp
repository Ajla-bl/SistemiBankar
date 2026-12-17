#include "banka.h"
using namespace std;

void raport(const Banka& banka) {
    int i = zgjidh(banka, "ID: ");

    if (i < 0) return;

    const Llogari& l = banka[i];

    cout << "Klienti: " << l.emri << '\n';
    cout << "ID: " << i + 1001 << '\n';
    cout << "Saldo: " << euro(l.saldo) << '\n';

    cout << "Historiku:\n";

    for (const string& veprimi : l.historiku) {
        cout << "  " << veprimi << '\n';
    }
}
