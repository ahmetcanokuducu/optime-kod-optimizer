#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

// Optimize fonksiyon: Hash Table / Sozluk kullanarak Two Sum
void findTwoSumOptimize(const vector<int>& nums, int target) {
    unordered_map<int, int> tablo; // sayi -> indeks

    for (int i = 0; i < static_cast<int>(nums.size()); i++) {
        int tamamlayici = target - nums[i];

        auto it = tablo.find(tamamlayici);
        if (it != tablo.end()) {
            cout << "Bulundu! Indeksler: " << it->second << " ve " << i << endl;
            cout << "Sayilar: " << nums[it->second] << " + " << nums[i] << " = " << target << endl;
            return;
        }

        tablo[nums[i]] = i;
    }

    cout << "Eslesme bulunamadi." << endl;
}

int main() {
    vector<int> sayilar = { 12, 45, 7, 23, 56, 89, 2, 5, 90, 14 };
    int hedef = 28; // 23 + 5 = 28 (Indeks 3 ve 7)

    cout << "Optimize O(n) yaklasimi calisiyor..." << endl;
    findTwoSumOptimize(sayilar, hedef);

    return 0;
}