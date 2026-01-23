#include <iostream>
#include <string>

class Counter {
private:
    int value;

public:
    // Конструктор по умолчанию
    Counter() : value(0) {}

    // Параметризованный конструктор
    Counter(int startValue) {
        if (startValue < 0) {
            value = 0;
        } else {
            value = startValue;
        }
    }

    // Деструктор
    ~Counter() {
        std::cout << "Счётчик удален, финальное значение: " << value << std::endl;
    }

    // Инкремент
    void increment() {
        value++;
    }

    // Декремент
    void decrement() {
        value--;
    }

    // Геттер текущего значения
    int getValue() const {
        return value;
    }

    // Сброс значения в 0
    void reset() {
        value = 0;
    }

    // Дополнительный метод 1: Установка значения (void, логика: проверка на отрицательное)
    void setValue(int newValue) {
        if (newValue < 0) {
            value = 0;
        } else {
            value = newValue;
        }
    }

    // Дополнительный метод 2: Проверка на ноль (bool, логика: сравнение)
    bool isZero() const {
        return value == 0;
    }

    // Дополнительный метод 3: Добавление значения (void, логика: арифметика)
    void add(int amount) {
        value += amount;
    }

    // Дополнительный метод 4: Умножение и возврат нового значения (int, логика: арифметика с возвратом)
    int multiply(int factor) {
        value *= factor;
        return value;
    }

    // Дополнительный метод 5: Преобразование в строку (std::string, логика: форматирование)
    std::string toString() const {
        return "Текущее значение счётчика: " + std::to_string(value);
    }
};

int main() {
    // Создание объекта через default-конструктор
    Counter counter1;
    std::cout << "Значение counter1 после создания: " << counter1.getValue() << std::endl;

    // Создание второго объекта через параметризованный конструктор
    Counter counter2(5);
    std::cout << "Значение counter2 после создания: " << counter2.getValue() << std::endl;

    // Операции над counter1
    counter1.increment();
    counter1.increment();
    std::cout << "Значение counter1 после двух инкрементов: " << counter1.getValue() << std::endl;
    counter1.decrement();
    std::cout << "Значение counter1 после декремента: " << counter1.getValue() << std::endl;
    counter1.reset();
    std::cout << "Значение counter1 после сброса: " << counter1.getValue() << std::endl;

    // Операции над counter2
    counter2.add(10);
    std::cout << "Значение counter2 после добавления 10: " << counter2.getValue() << std::endl;
    int newValue = counter2.multiply(2);
    std::cout << "Значение counter2 после умножения на 2: " << newValue << " (возвращено методом)" << std::endl;
    std::cout << "Значение counter2 через геттер: " << counter2.getValue() << std::endl;
    std::cout << "counter2 является нулем? " << (counter2.isZero() ? "Да" : "Нет") << std::endl;
    std::cout << counter2.toString() << std::endl;

    // Порядок вызова деструкторов: В C++ деструкторы вызываются в обратном порядке создания объектов при выходе из области видимости (в данном случае, при выходе из main).
    // Сначала будет вызван деструктор для counter2, затем для counter1.
    // Это происходит автоматически, и сообщения будут выведены в консоль.

    return 0;
}
