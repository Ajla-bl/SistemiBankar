#pragma once
#include <iostream>
#include <string>
#include <vector>

struct Llogari {
    std::string emri;
    long long saldo = 0; // ne cent
    std::vector<std::string> historiku;
};

using Banka = std::vector<Llogari>;
constexpr long long LIMIT = 99999999999LL;

std::string lexo(const std::string& pyetja);
std::string euro(long long cent);
long long shuma();
int zgjidh(const Banka& banka, const std::string& pyetja);
void krijo(Banka& banka);
void listo(const Banka& banka);
void depozito(Banka& banka);
void terhiq(Banka& banka);
void transfero(Banka& banka);
void raport(const Banka& banka);
