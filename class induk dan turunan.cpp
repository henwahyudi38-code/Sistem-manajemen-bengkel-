#include <iostream>
#include <string>
#include <vector>
using namespace std;

// CLASS INDUK
class Orang {
protected:
    string nama;
    string noHP;

public:
    Orang(string n, string hp) {
        nama = n;
        noHP = hp;
    }

    virtual void tampilkanInfo() {
        cout << "Nama: " << nama << endl;
        cout << "No HP: " << noHP << endl;
    }

    virtual ~Orang() {}
};

// TURUNAN 1
class Pelanggan : public Orang {
private:
    string alamat;

public:
    Pelanggan(string n, string hp, string a)
        : Orang(n, hp) {
        alamat = a;
    }

    void tampilkanInfo() override {
        cout << "\n=== DATA PELANGGAN ===\n";
        Orang::tampilkanInfo();
        cout << "Alamat: " << alamat << endl;
    }
};

// TURUNAN 2
class Mekanik : public Orang {
private:
    string keahlian;

public:
    Mekanik(string n, string hp, string k)
        : Orang(n, hp) {
        keahlian = k;
    }

    void tampilkanInfo() override {
        cout << "\n=== DATA MEKANIK ===\n";
        Orang::tampilkanInfo();
        cout << "Keahlian: " << keahlian << endl;
    }
};

// TURUNAN 3
class PemilikBengkel : public Orang {
private:
    string namaBengkel;

public:
    PemilikBengkel(string n, string hp, string b)
        : Orang(n, hp) {
        namaBengkel = b;
    }

    void tampilkanInfo() override {
        cout << "\n=== DATA PEMILIK ===\n";
        Orang::tampilkanInfo();
        cout << "Nama Bengkel: " << namaBengkel << endl;
    }
};

// TURUNAN 4
class Kasir : public Orang {
private:
    string shift;

public:
    Kasir(string n, string hp, string s)
        : Orang(n, hp) {
        shift = s;
    }

    void tampilkanInfo() override {
        cout << "\n=== DATA KASIR ===\n";
        Orang::tampilkanInfo();
        cout << "Shift: " << shift << endl;
    }
};

// TURUNAN 5
class Admin : public Orang {
private:
    string username;

public:
    Admin(string n, string hp, string u)
        : Orang(n, hp) {
        username = u;
    }

    void tampilkanInfo() override {
        cout << "\n=== DATA ADMIN ===\n";
        Orang::tampilkanInfo();
        cout << "Username: " << username << endl;
    }
};

// CLASS RELASI ANTAROBJEK
class Bengkel {
private:
    vector<Orang*> daftarOrang;

public:
    void tambahOrang(Orang* orang) {
        daftarOrang.push_back(orang);
    }

    void tampilkanSemua() {
        cout << "\n=== DATA PEGAWAI DAN PELANGGAN ===\n";

        for (Orang* orang : daftarOrang) {
            orang->tampilkanInfo();
        }
    }
};

int main() {

    Pelanggan p1("Andi", "08123456789", "Praya");
    Mekanik m1("Budi", "08234567890", "Mesin");
    PemilikBengkel pb1("Joko", "08345678901", "Bengkel Jaya");
    Kasir k1("Siti", "08456789012", "Pagi");
    Admin a1("Rudi", "08567890123", "admin01");

    Bengkel bengkel;

    // Relasi association
    bengkel.tambahOrang(&p1);
    bengkel.tambahOrang(&m1);
    bengkel.tambahOrang(&pb1);
    bengkel.tambahOrang(&k1);
    bengkel.tambahOrang(&a1);

    int pilihan;

    do {
        cout << "\n==========================\n";
        cout << " SISTEM MANAJEMEN BENGKEL\n";
        cout << "==========================\n";
        cout << "1. Data Pelanggan\n";
        cout << "2. Data Mekanik\n";
        cout << "3. Data Pemilik Bengkel\n";
        cout << "4. Data Kasir\n";
        cout << "5. Data Admin\n";
        cout << "6. Tampilkan Semua Data\n";
        cout << "7. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                p1.tampilkanInfo();
                break;
            case 2:
                m1.tampilkanInfo();
                break;
            case 3:
                pb1.tampilkanInfo();
                break;
            case 4:
                k1.tampilkanInfo();
                break;
            case 5:
                a1.tampilkanInfo();
                break;
            case 6:
                bengkel.tampilkanSemua();
                break;
            case 7:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 7);

    return 0;
}