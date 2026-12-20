#include <iostream>
#include <string>

#include "lab4.h"
#include "../common/input_utils.h"

int main() {
  setlocale(LC_ALL, "Russian");
  std::cout << "Выбери задание:" << std::endl;
  std::cout << "1 - Задание 1 (конструкторы, вывод, метод)" << std::endl;
  std::cout << "2 - Задание 2 (перегрузка операторов)" << std::endl;
  std::cout << std::endl;

  int choise = 0;
  std::string input = input_utils::ReadNoneEmptyString("Твой выбор: ");
  choise = std::stoi(input);
  std::cout << std::endl;

  switch (choise) {
    case 1: {
      
      short h = static_cast<short>(
          input_utils::ReadInt("Введите часы (0-23): ", 0, 23));
      short m = static_cast<short>(
          input_utils::ReadInt("Введите минуты (0-59): ", 0, 59));
      const Time t_input(h, m);
      
      std::cout << std::endl;

      const Time t_default;
      std::cout << "конструктор по умолчанию: " << t_default << std::endl;

      std::cout << "конструктор с параметрами: " << t_input << std::endl;

      const Time t_copy(t_input);
      std::cout << "конструктор копирования: " << t_copy << std::endl;

      std::cout << std::endl;

      std::cout << "Количество часов: " << t_input.GetHours() << std::endl;
      std::cout << "Количество минут: " << t_input.GetMinutes() << std::endl;

      std::cout << std::endl;

      unsigned int sub = static_cast<unsigned int>(input_utils::ReadInt("Сколько минут вычесть: ", 0, 1000000));
      Time t_minus = t_input.MinusMinutes(sub);
      std::cout << t_input << " - " << sub << " мин = " << t_minus << std::endl;
      break;
    }

    case 2: {
      short h = static_cast<short>(
          input_utils::ReadInt("Введите часы (0-23): ", 0, 23));
      short m = static_cast<short>(
          input_utils::ReadInt("Введите минуты (0-59): ", 0, 59));
      
      std::cout << std::endl;

      const Time t1(h, m);
      std::cout << "Время: " << t1 << std::endl;

      std::cout << std::endl;

      Time t_zeroed = -t1;
      std::cout << "Обнуляем часы и минуты: " << t_zeroed << std::endl;

      Time t2 = t1;
      --t2;
      std::cout << "Обнуляем минуты: " << t2 << std::endl;

      std::cout << std::endl;

      short hours_only = t1;
      std::cout << "Количество часов: " << hours_only << std::endl;

      bool is_nonzero = static_cast<bool>(t1);
      std::cout << "Не полночь: " << (is_nonzero ? "true" : "false") << std::endl;

      std::cout << std::endl;
      std::cout << "Сравнения:" << std::endl;

      Time t3(0, 0);
      std::cout << t1 << " == 00:00 " << (t1 == t3 ? "true" : "false") << std::endl;

      const Time t4(0, 0);
      std::cout <<t1 << " != 00:00 " << (t1 != t4 ? "true" : "false") << std::endl;
      break;
    }

    default:
      std::cout << "Неверный номер задания" << std::endl;
      break;
  }

  return 0;
}