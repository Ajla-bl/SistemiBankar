#include "banka.h"
using namespace std;

void transfero(Banka& banka) {
    int nga = zgjidh(banka, "ID e derguesit: ");

    if (nga < 0) return;

    int te = zgjidh(banka, "ID e marresit: ");

    if (te < 0) return;

    if (nga == te) {
        cout << "Zgjidh dy llogari te ndryshme.\n";
        return;
    }

    long long v = shuma();

    if (v == 0) return;

    if (v > banka[nga].saldo) {
        cout << "Fonde te pamjaftueshme.\n";
        return;
    }

    if (banka[te].saldo + v > LIMIT) {
        cout << "Tejkalohet kufiri i marresit.\n";
        return;
    }

    banka[nga].saldo -= v;
    banka[te].saldo += v;

    banka[nga].historiku.push_back(
        "Derguar te " + to_string(te + 1001)
        + " -" + euro(v)
    );

    banka[te].historiku.push_back(
        "Pranuar nga " + to_string(nga + 1001)
        + " +" + euro(v)
    );

    cout << "Transferimi u krye.\n";
}
