#include <fstream>
#include <string>
#include <cctype>

int main() {
    std::ifstream fin("input.txt");
    std::ofstream fout("output.txt");
    std::string s;
    std::getline(fin, s);

    for (size_t i = 0; i < s.size(); ) {
        if (std::isdigit(s[i])) {
            // Найти конец числа
            size_t j = i;
            while (j < s.size() && std::isdigit(s[j])) ++j;
            // Извлечь число и преобразовать в int
            std::string num_str = s.substr(i, j - i);
            int num = std::stoi(num_str);
            // Преобразовать в двоичную строку
            std::string bin;
            if (num == 0) bin = "0";
            else {
                while (num > 0) {
                    bin = char('0' + (num % 2)) + bin;
                    num /= 2;
                }
            }
            fout << bin;
            i = j;
        } else {
            fout << s[i];
            ++i;
        }
    }
    return 0;
}