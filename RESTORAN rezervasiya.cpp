// RESTORAN rezervasiya.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

const int MAX = 50;

int zal_nomre[MAX];
int zal_rezerv[MAX];      // 0 = boş, 1 = rezerv olunub
int zal_tarix[MAX];
string zal_MusteriAd[MAX];

int terras_nomre[MAX];
int terras_rezerv[MAX];
int terras_tarix[MAX];
string terras_MusteriAd[MAX];

int zal_say = 0;
int terras_say = 0;


void masaElave(int nomreArr[], int rezervArr[], int tarixArr[], string MusteriArr[], int& say) {
    if (say >= MAX) {
        cout << "Yer doludur!\n";
        return;
    }
    cout << "Masa nomresi: ";
    cin >> nomreArr[say];
    rezervArr[say] = 0;
    tarixArr[say] = 0;
    MusteriArr[say] = "";
    say++;
}

void masaSil(int nomreArr[], int rezervArr[], int tarixArr[], string MusteriArr[], int& say) {
    int n;
    cout << "Silmek istediyiniz masa nomresi: ";
    cin >> n;
    for (int i = 0; i < say; i++) {
        if (nomreArr[i] == n) {
            for (int j = i; j < say - 1; j++) {
                nomreArr[j] = nomreArr[j + 1];
                rezervArr[j] = rezervArr[j + 1];
                tarixArr[j] = tarixArr[j + 1];
                MusteriArr[j] = MusteriArr[j + 1];
            }
            say--;
            cout << "Masa silindi.\n";
            return;
        }
    }
    cout << "Tapilmadi.\n";
}

void mesgulYerler(int nomreArr[], int rezervArr[], int tarixArr[], string MusteriArr[], int say) {
    cout << "Mesgul masalar:\n";
    for (int i = 0; i < say; i++) {
        if (rezervArr[i] == 1) {
            cout << "Masa: " << nomreArr[i]
                << " | Musteri: " << MusteriArr[i]
                << " | Tarix: " << tarixArr[i] << "\n";
        }
    }
}

void bosYerler(int nomreArr[], int rezervArr[], int say) {
    cout << "Bos masalar:\n";
    for (int i = 0; i < say; i++) {
        if (rezervArr[i] == 0)
            cout << nomreArr[i] << " ";
    }
    cout << "\n";
}

void rezervEt(int nomreArr[], int rezervArr[], int tarixArr[], string MusteriArr[], int say) {
    int n;
    cout << "Masa nomresi: ";
    cin >> n;

    for (int i = 0; i < say; i++) {
        if (nomreArr[i] == n) {
            if (rezervArr[i] == 1) {
                cout << "Bu masa artiq rezerv olunub.\n";
                return;
            }
            cout << "Musteri adi (bosluqsuz): ";
            cin >> MusteriArr[i];   // sadece bosluqsuz ad
            cout << "Tarix (YYYYMMDD): ";
            cin >> tarixArr[i];
            rezervArr[i] = 1;
            cout << "Rezerv edildi!\n";
            return;
        }
    }
    cout << "Masa tapilmadi!\n";
}

void rezervSil(int nomreArr[], int rezervArr[], int tarixArr[], string MusteriArr[], int say) {
    int n;
    cout << "Rezervi silmek istediyiniz masa: ";
    cin >> n;

    for (int i = 0; i < say; i++) {
        if (nomreArr[i] == n) {
            rezervArr[i] = 0;
            tarixArr[i] = 0;
            MusteriArr[i] = "";
            cout << "Rezerv silindi.\n";
            return;
        }
    }
    cout << "Tapilmadi!\n";
}

// ------------- MENYULAR --------------

void zalMenyu() {
    int sec;
    do {
        cout << "\n--- ZAL MENYUSU ---\n";
        cout << "1) Masa elave et\n2) Masani sil\n3) Mesgul yerleri gor\n4) Bos yerleri gor\n5) Masani yenile\n0) Geri\n";
        cin >> sec;

        if (sec == 1) masaElave(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
        else if (sec == 2) masaSil(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
        else if (sec == 3) mesgulYerler(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
        else if (sec == 4) bosYerler(zal_nomre, zal_rezerv, zal_say);
        else if (sec == 5) {
            int s;
            cout << "1) Rezerv et\n2) Rezervi sil\n0) Geri\n";
            cin >> s;
            if (s == 1) rezervEt(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
            else if (s == 2) rezervSil(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
        }

    } while (sec != 0);
}

void terrasMenyu() {
    int sec;
    do {
        cout << "\n--- TERRAS MENYUSU ---\n";
        cout << "1) Masa elave et\n2) Masani sil\n3) Mesgul yerleri gor\n4) Bos yerleri gor\n5) Masani yenile\n0) Geri\n";
        cin >> sec;

        if (sec == 1) masaElave(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
        else if (sec == 2) masaSil(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
        else if (sec == 3) mesgulYerler(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
        else if (sec == 4) bosYerler(terras_nomre, terras_rezerv, terras_say);
        else if (sec == 5) {
            int s;
            cout << "1) Rezerv et\n2) Rezervi sil\n0) Geri\n";
            cin >> s;
            if (s == 1) rezervEt(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
            else if (s == 2) rezervSil(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
        }

    } while (sec != 0);
}

void userMenyu() {
    int sec;
    do {
        cout << "\n--- USER MENYUSU ---\n";
        cout << "1) Rezerv et\n2) Bos yerleri gor\n0) Geri\n";
        cin >> sec;

        if (sec == 1) {
            int sec2;
            cout << "1) Zal\n2) Terras\n0) Geri\n";
            cin >> sec2;
            if (sec2 == 1) rezervEt(zal_nomre, zal_rezerv, zal_tarix, zal_MusteriAd, zal_say);
            else if (sec2 == 2) rezervEt(terras_nomre, terras_rezerv, terras_tarix, terras_MusteriAd, terras_say);
        }
        else if (sec == 2) {
            int sec2;
            cout << "1) Zal\n2) Terras\n0) Geri\n";
            cin >> sec2;
            if (sec2 == 1) bosYerler(zal_nomre, zal_rezerv, zal_say);
            else if (sec2 == 2) bosYerler(terras_nomre, terras_rezerv, terras_say);
        }

    } while (sec != 0);
}

void adminMenyu() {
    int parol;
    cout << "Admin parolu: ";
    cin >> parol;

    if (parol != 1234) {
        cout << "Sehv parol!\n";
        return;
    }

    int sec;
    do {
        cout << "\n--- ADMIN MENYUSU ---\n1) Zal\n2) Terras\n0) Geri\n";
        cin >> sec;
        if (sec == 1) zalMenyu();
        else if (sec == 2) terrasMenyu();
    } while (sec != 0);
}

// ------------------- MAIN -------------------

int main() {
    int sec;
    do {
        cout << "\n--- RESTORAN MENYUSU ---\n";
        cout << "1) Admin\n2) User\n0) Cix\n";
        cin >> sec;

        if (sec == 1) adminMenyu();
        else if (sec == 2) userMenyu();

    } while (sec != 0);

    cout << "Proqramdan cixildi.\n";
    return 0;
}