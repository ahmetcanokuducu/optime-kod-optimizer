#include <iostream>
#include <vector>

using namespace std;

// Hantal fonksiyon: Verilen dizide toplamı 'hedef' olan iki sayının indeksini bulur
void findTwoSumHantal(const vector<int>& nums, int target) {
    int n = nums.size();
    bool found = false;

    // İşte sistemi yoran o meşhur O(n^2) iç içe döngüsü
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            // Her bir elemanı diğer tüm elemanlarla tek tek kıyaslıyor
            if (nums[i] + nums[j] == target) {
                cout << "Bulundu! Indeksler: " << i << " ve " << j << endl;
                cout << "Sayilar: " << nums[i] << " + " << nums[j] << " = " << target << endl;
                found = true;
                return; // İlk eşleşmede çıkış yapıyoruz
            }
        }
    }

    if (!found) {
        cout << "Eslesme bulunamadi." << endl;
    }
}

int main() {
    // 100.000 elemanlı bir dizi olsaydı bu kod sistemi kilitlerdi :)
    vector<int> sayilar = { 12, 45, 7, 23, 56, 89, 2, 5, 90, 14 };
    int hedef = 28; // 23 + 5 = 28 (Indeks 3 ve 7)

    cout << "Hantal O(n^2) algoritma calisiyor..." << endl;
    findTwoSumHantal(sayilar, hedef);

    return 0;
}