#include <iostream>

using namespace std;

// Шаблонний клас для обчислення контрольної суми
template <typename T>
class CheckSum {
private:
    T value;   // Значення довільного типу

public:
    CheckSum(T v) : value(v) {}

    // Метод рахує кількість одиниць у бітовому представленні
    int countOnes() const {
        int count = 0;
        unsigned char* bytes = (unsigned char*)&value; // доступ до байтів значення
        int size = sizeof(T);

        for (int i = 0; i < size; i++) {
            unsigned char byte = bytes[i];
            while (byte > 0) {
                count += byte & 1;
                byte >>= 1;
            }
        }
        return count;
    }
};

int main() {
    setlocale(LC_ALL, "");

    cout << "Контрольна сума (кількість одиниць у машинному представленні):\n\n";

    CheckSum<int> csInt(15);      // 15 = 0000 1111 -- 4 одиниці
    CheckSum<char> csChar('A');   // ASCII 'A' = 65 -- 0100 0001 -- 2 одиниці
    CheckSum<double> csDouble(3.14);

    cout << "Число 15 → одиниць: " << csInt.countOnes() << endl;
    cout << "Символ 'A' → одиниць: " << csChar.countOnes() << endl;
    cout << "Число 3.14 → одиниць: " << csDouble.countOnes() << endl;

    return 0;
}