#include "banka.h"
using namespace std;

void krijo(Banka& banka) {
    string emri = lexo("Emri dhe mbiemri: ");

    if (emri.find_first_not_of(" \t\r") == string::npos) {
        cout << "Emri nuk mund te jete bosh.\n";
        return;
    }

    banka.push_back({emri, 0, {"Llogaria u hap me 0.00 EUR"}});

    cout << "Llogaria u krijua. ID: "
         << 1000 + banka.size() << '\n';
}

void listo(const Banka& banka) {
    if (banka.empty()) {
        cout << "Nuk ka llogari.\n";
        return;
    }

    for (size_t i = 0; i < banka.size(); i++) {
        cout << i + 1001 << " | "
             << banka[i].emri << " | "
             << euro(banka[i].saldo) << '\n';
    }
}
