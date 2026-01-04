#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <array>
#include <set>

using namespace std;
int main() {
    cout << "Hello, World!" << endl;

    // Example usage of C++17 features

    // Structured bindings
    map<string, int> fruitCount = {{"apple", 5}, {"banana", 3}, {"orange", 7}};
    for (const auto& [fruit, count] : fruitCount) {
        cout << fruit << ": " << count << endl;
    }

    // std::array
    array<int, 5> numbers = {1, 2, 3, 4, 5};
    for (const auto& num : numbers) {
        cout << num << " ";
    }
    cout << endl;

    // std::set
    set<string> uniqueNames = {"Alice", "Bob", "Charlie"};
    uniqueNames.insert("Alice"); // Duplicate, will not be added
    for (const auto& name : uniqueNames) {
        cout << name << " ";
    }
    cout << endl;

    return 0;
}