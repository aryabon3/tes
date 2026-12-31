#include <iostream>
using namespace std;

int main()
{
	int arJumlahPelanggan;
	char arNama[50];
	char arAlamat[50];
	char arTelephone[20];
	int arBanyakBarang;
	char arKode[20][20];
	char arNamaBarang[20][30];
	int arHarga[20];
	int arQty[20];
	int arJumlah[20];
	int *arPHarga;
	int *arPQty;
	int *arPJumlah;
	int arJumlahBarang;
	int arTotalBayar;
	int arI;
	int arJ;

	arPHarga = arHarga;
	arPQty = arQty;
	arPJumlah = arJumlah;

	cout << "Jumlah Pelanggan : ";
	cin >> arJumlahPelanggan;
	cin.ignore();

	for (arI = 0; arI < arJumlahPelanggan; arI++)
	{
		cout << "\nNama Pelanggan          : ";
		cin.getline(arNama, 50);

		cout << "Alamat Pelanggan        : ";
		cin.getline(arAlamat, 50);

		cout << "Telephone Pelanggan     : ";
		cin.getline(arTelephone, 20);

		cout << "Banyak Jenis Barang     : ";
		cin >> arBanyakBarang;
		cin.ignore();

		arJumlahBarang = 0;
		arTotalBayar = 0;

		for (arJ = 0; arJ < arBanyakBarang; arJ++)
		{
			cout << "\nKode Barang             : ";
			cin.getline(arKode[arJ], 20);

			cout << "Nama Barang             : ";
			cin.getline(arNamaBarang[arJ], 30);

			cout << "Harga Barang            : ";
			cin >> arHarga[arJ];

			cout << "Quantity                : ";
			cin >> arQty[arJ];
			cin.ignore();

			*(arPHarga + arJ) = arHarga[arJ];
			*(arPQty + arJ) = arQty[arJ];
			*(arPJumlah + arJ) = *(arPHarga + arJ) * *(arPQty + arJ);

			arJumlahBarang = arJumlahBarang + *(arPQty + arJ);
			arTotalBayar = arTotalBayar + *(arPJumlah + arJ);
		}

		cout << "\nPENJUALAN TOKO BAGUS" << endl;
		cout << "Nama Pelanggan          : " << arNama << endl;
		cout << "Alamat Pelanggan        : " << arAlamat << endl;
		cout << "Telephone Pelanggan     : " << arTelephone << endl;

		cout << "\nBarang Yang Dibeli:" << endl;
		cout << "No\tKode\tNama\tHarga\tQuantity\tJumlah" << endl;

		for (arJ = 0; arJ < arBanyakBarang; arJ++)
		{
			cout << arJ + 1 << "\t"
				 << arKode[arJ] << "\t"
				 << arNamaBarang[arJ] << "\t"
				 << *(arPHarga + arJ) << "\t"
				 << *(arPQty + arJ) << "\t\t"
				 << *(arPJumlah + arJ) << endl;
		}

		cout << "Jumlah Barang Yang Dibeli = " << arJumlahBarang << endl;
		cout << "Total Bayar = " << arTotalBayar << endl;
	}

	cin.get();
}