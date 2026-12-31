#include <iostream>
using namespace std;

const char* arBulan(int arAngka)
{
	const char* arNamaBulan[12] = {
		"Januari",
		"Februari",
		"Maret",
		"April",
		"Mei",
		"Juni",
		"Juli",
		"Agustus",
		"September",
		"Oktober",
		"November",
		"Desember"
	};

	if (arAngka >= 1 && arAngka <= 12)
	{
		return arNamaBulan[arAngka - 1];
	}
	else
	{
		return "Bulan tidak tersedia";
	}
}

int main()
{
	int arInputBulan;
	const char* (*arPointerFungsi)(int);

	arPointerFungsi = arBulan;

	cout << "Masukkan Bulan [1..12] = ";
	cin >> arInputBulan;

	cout << arPointerFungsi(arInputBulan) << endl;

	cin.get();
}
