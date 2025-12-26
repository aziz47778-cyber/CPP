#include <iostream>

int main(int argc, char* argv[])
{
    setlocale(LC_ALL,"Russian");
    std::cout << "Введите число: ";
    double num;
    std::cin >> num;
    std::cout << "Корень из числа " << num << " = " << sqrt(num);
    return 0;
}
