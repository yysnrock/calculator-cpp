#include <iostream>
using namespace std;

void menu() {
    cout << "\n--- HESAP MAKİNESİ ---\n";
    cout << "1. Toplama (+)\n";
    cout << "2. Çıkarma (-)\n";
    cout << "3. Çarpma (*)\n";
    cout << "4. Bölme (/)\n";
    cout << "----------------------\n";
}

int main() {
    while (true) {
        menu();

        char secim;
        cout << "İşlem seçin (1/2/3/4) veya 'e' ile çıkın: ";
        cin >> secim;

        if (secim == 'e' || secim == 'E') {
            cout << "Güle güle!" << endl;
            break;
        }

        if (secim >= '1' && secim <= '4') {
            double sayi1, sayi2;

            cout << "1. Sayı: ";
            cin >> sayi1;

            cout << "2. Sayı: ";
            cin >> sayi2;

            if (secim == '1') {
                cout << "Sonuç: " << sayi1 + sayi2 << endl;
            }
            else if (secim == '2') {
                cout << "Sonuç: " << sayi1 - sayi2 << endl;
            }
            else if (secim == '3') {
                cout << "Sonuç: " << sayi1 * sayi2 << endl;
            }
            else if (secim == '4') {
                if (sayi2 != 0) {
                    cout << "Sonuç: " << sayi1 / sayi2 << endl;
                } else {
                    cout << "Hata: Sıfıra bölünemez!" << endl;
                }
            }
        }
        else {
            cout << "Hatalı seçim, tekrar deneyin!" << endl;
        }
    }

    return 0;
}