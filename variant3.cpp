#include <iostream>
#include <vector>
#include <unordered_set>
#include <set>
#include <utility>
#include <algorithm>
// Оптимизированная версия O(n)
std::set<std::pair<int, int>> findPairsFast(const std::vector<int>& nums, int target) {
    std::set<std::pair<int, int>> result;
    if (nums.size() < 2) return result;

    std::unordered_set<int> seen;
    for (int num : nums) {
        int complement = target - num;
        if (seen.count(complement)) {
            result.insert({ std::min(num, complement), std::max(num, complement) });
        }
        seen.insert(num);
    }
    return result;
}
void runTest(const std::vector<int>& data, int target) {
    std::cout << "Тест на массиве из " << data.size() << " элементов. Цель: " << target << "\n";
    auto pairs = findPairsFast(data, target);
    if (pairs.empty()) std::cout << "  Пар нет.\n";
    else for (const auto& p : pairs) std::cout << "  (" << p.first << ", " << p.second << ")\n";
    std::cout << "\n";
}
int main() {
    runTest({ 1, 2, 3, 4, 5, 6 }, 7);  // Обычный тест
    runTest({}, 10);                 // Пустой массив
    runTest({ 5 }, 10);                // Один элемент
    return 0;
}