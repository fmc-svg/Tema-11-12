#include <fstream>
#include <string>

int main() {
    std::ifstream fin1("input1.txt");
    std::ifstream fin2("input2.txt");
    std::ofstream fout("output.txt");

    std::string X, Y;
    std::getline(fin1, X);
    std::getline(fin2, Y);

    // Проверяем, содержится ли Y в X
    if (X.find(Y) != std::string::npos) {
        fout << "yes";
    } else {
        fout << "no";
    }
    return 0;
}