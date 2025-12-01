#include <iostream>
#include <vector>
#include <limits>
#include <stdexcept>

using namespace std;

// Метод для нахождения максимума в векторе
int findMax(const vector<int>& numbers) {
    if (numbers.empty()) {
        throw invalid_argument("Вектор не может быть пустым");
    }
    
    int max = numbers[0];
    for (size_t i = 1; i < numbers.size(); i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max;
}

int main() {
    // Тестовые данные
    vector<int> numbers = {10, 5, 20, 15, 8};
    
    try {
        int maxValue = findMax(numbers);
        cout << "Максимальное значение: " << maxValue << endl;
    }
    catch (const exception& e) {
        cerr << "Ошибка: " << e.what() << endl;
        return 1;
    }
    
    return 0;
}
