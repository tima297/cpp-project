int findMin(const vector<int>& numbers) {
    if (numbers.empty()) {
        throw invalid_argument("Вектор не может быть пустым");
    }
    
    int min = numbers[0];
    for (size_t i = 1; i < numbers.size(); i++) {
        if (numbers[i] < min) {
            min = numbers[i];
        }
    }
    return min;
}
