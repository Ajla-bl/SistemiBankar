#include "banka.h"
#include <cstdlib>
#include <regex>
using namespace std;

string lexo(const string& pyetja) {
    cout << pyetja;
    string s;
    if (!getline(cin, s)) exit(0);
    return s;
}

string euro(long long cent) {
    return to_string(cent / 100) + "." + (cent % 100 < 10 ? "0" : "")
           + to_string(cent % 100) + " EUR";
}

long long shuma() {
    string s = lexo("Shuma ne euro: ");
    smatch m;
    static const regex format("([0-9]{1,9})([.,]([0-9]{1,2}))?");
    if (regex_match(s, m, format)) {
        string cent = m[3].str() + "00";
        long long v = stoll(m[1].str()) * 100 + stoi(cent.substr(0, 2));
        if (v > 0) return v;
    }
    cout << "Shume e pavlefshme. Shembull: 12.50\n";
    return 0;
}

// ID fillon nga 1001. Llogarite nuk fshihen, prandaj indeksi mbetet i njejte.
int zgjidh(const Banka& banka, const string& pyetja) {
    string s = lexo(pyetja);
    if (regex_match(s, regex("[0-9]{4,9}"))) {
        int i = stoi(s) - 1001;
        if (i >= 0 && i < static_cast<int>(banka.size())) return i;
    }
    cout << "ID e panjohur.\n";
    return -1;
}

int main() {
    Banka banka;
    while (true) {
        cout << "\n=== SISTEMI BANKAR ===\n1. Hap llogari\n2. Lista e llogarive\n"
             << "3. Depozito\n4. Terhiq\n5. Transfero\n6. Saldo dhe historiku\n0. Dil\n";
        string op = lexo("Zgjedhja: ");
        if (op == "0") break;
        if (op == "1") krijo(banka);
        else if (op == "2") listo(banka);
        else if (op == "3") depozito(banka);
        else if (op == "4") terhiq(banka);
        else if (op == "5") transfero(banka);
        else if (op == "6") raport(banka);
        else cout << "Zgjedhje e pavlefshme.\n";
    }
}
