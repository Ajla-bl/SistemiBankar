#include "banka.h"
using namespace std;

void depozito(Banka& banka) {
    int i = zgjidh(banka, "ID: ");

    if (i < 0) return;

    long long v = shuma();

    if (v == 0) return;

    if (banka[i].saldo + v > LIMIT) {
        cout << "Tejkalohet kufiri i llogarise.\n";
        return;
    }

    banka[i].saldo += v;

    banka[i].historiku.push_back(
        "Depozite +" + euro(v)
    );

    cout << "Saldo: " << euro(banka[i].saldo) << '\n';
}

void terhiq(Banka& banka) {
    int i = zgjidh(banka, "ID: ");

    if (i < 0) return;

    long long v = shuma();

    if (v == 0) return;

    if (v > banka[i].saldo) {
        cout << "Fonde te pamjaftueshme.\n";
        return;
    }

    banka[i].saldo -= v;

    banka[i].historiku.push_back(
        "Terheqje -" + euro(v)
    );

    cout << "Saldo: " << euro(banka[i].saldo) << '\n';
}
