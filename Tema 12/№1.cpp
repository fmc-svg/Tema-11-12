#include <fstream>
#include <string>
#include <unordered_set>
#include <cctype>

int main() {
    // Множество букв, которые надо удалить ('u', 's', 'e', 'r', 'a', 'g', 'm', 'n', 't')
    std::unordered_set<char> remove_letters = {
        'u', 's', 'e', 'r', 'a', 'g', 'm', 'n', 't'
    };

    std::ifstream fin("input.txt");
    std::ofstream fout("output.txt");
    char c;

    while (fin.get(c)) {
        // Приводим к нижнему регистру для сравнения
        char lower_c = std::tolower(static_cast<unsigned char>(c));
        if (remove_letters.count(lower_c) == 0) {
            fout << c;
        }
    }

    return 0;
}