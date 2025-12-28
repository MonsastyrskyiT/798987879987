//#include <iostream>
//#include <cmath>
//#include<windows.h>
//using namespace std;
//
//struct Complex {
//    double real;
//    double imag;
//
//    void print() const {
//        if (imag >= 0)
//            cout << real << " + " << imag << "i";
//        else
//            cout << real << " - " << abs(imag) << "i";
//    }
//};
//
//Complex add(const Complex& a, const Complex& b) {
//    return { a.real + b.real, a.imag + b.imag };
//}
//
//Complex subtract(const Complex& a, const Complex& b) {
//    return { a.real - b.real, a.imag - b.imag };
//}
//
//Complex multiply(const Complex& a, const Complex& b) {
//    return {
//        a.real * b.real - a.imag * b.imag,
//        a.real * b.imag + a.imag * b.real
//    };
//}
//
//Complex divide(const Complex& a, const Complex& b) {
//    double denominator = b.real * b.real + b.imag * b.imag;
//    if (denominator == 0) {
//        cout << "Ошибка: деление на ноль!" << endl;
//        return { 0, 0 };
//    }
//    return {
//        (a.real * b.real + a.imag * b.imag) / denominator,
//        (a.imag * b.real - a.real * b.imag) / denominator
//    };
//}
//
//int main() {
//    Complex num1 = { 3, 4 };
//    Complex num2 = { 1, -2 };
//
//    cout << "Число 1: "; num1.print(); cout << endl;
//    cout << "Число 2: "; num2.print(); cout << endl;
//
//    cout << "\nСумма: ";
//    add(num1, num2).print(); cout << endl;
//
//    cout << "Разность: ";
//    subtract(num1, num2).print(); cout << endl;
//
//    cout << "Произведение: ";
//    multiply(num1, num2).print(); cout << endl;
//
//    cout << "Частное: ";
//    divide(num1, num2).print(); cout << endl;s
//}

//#include <iostream>
//#include <vector>
//using namespace std;
//
//
//const int MAX_STR_LENGTH = 50;
//
//enum GearboxType {
//    MANUAL,     
//    AUTOMATIC,  
//    ROBOTIC,    
//    CVT         
//};
//
//
//struct Car {
//    double length;
//    double clearance;
//    double engineVolume;
//    double enginePower;
//    double wheelDiameter;
//    char* color;           
//    GearboxType gearbox;
//
//    //constructor
//    Car() : color(nullptr) {}
//
//    //destructor
//    ~Car() {
//        if (color != nullptr) {
//            delete[] color;
//        }
//    }
//
//    //copy
//    Car(const Car& other) {
//        length = other.length;
//        clearance = other.clearance;
//        engineVolume = other.engineVolume;
//        enginePower = other.enginePower;
//        wheelDiameter = other.wheelDiameter;
//        gearbox = other.gearbox;
//
//        if (other.color != nullptr) {
//            color = new char[strlen(other.color) + 1];
//            strcpy(color, other.color);
//        }
//        else {
//            color = nullptr;
//        }
//    }
//
//    Car& operator=(const Car& other) {
//        if (this != &other) {
//            if (color != nullptr) {
//                delete[] color;
//            }
//
//            length = other.length;
//            clearance = other.clearance;
//            engineVolume = other.engineVolume;
//            enginePower = other.enginePower;
//            wheelDiameter = other.wheelDiameter;
//            gearbox = other.gearbox;
//
//            if (other.color != nullptr) {
//                color = new char[strlen(other.color) + 1];
//                strcpy(color, other.color);
//            }
//            else {
//                color = nullptr;
//            }
//        }
//        return *this;
//    }
//
//    void display() const {
//        cout << " Характеристики автомобиля ";
//        cout << "Длина: " << length << " м\n";
//        cout << "Клиренс: " << clearance << " см\n";
//        cout << "Объем двигателя: " << engineVolume << " л\n";
//        cout << "Мощность: " << enginePower << " л.с.\n";
//        cout << "Диаметр колес: " << wheelDiameter << " дюймов\n";
//        cout << "Цвет: " << (color ? color : "не указан") << "\n";
//        cout << "Коробка передач: ";
//        switch (gearbox) {
//
//        case MANUAL: cout << "механическая\n"; break;
//        case AUTOMATIC: cout << "автоматическая\n"; break;
//        case ROBOTIC: cout << "роботизированная\n"; break;
//        case CVT: cout << "вариатор\n"; break;
//
//        }
//        cout << endl;
//    }
//
//    void setValues() {
//        cout << "Введите характеристики автомобиля:\n";
//        cout << "Длина (м): "; cin >> length;
//        cout << "Клиренс (см): "; cin >> clearance;
//        cout << "Объем двигателя (л): "; cin >> engineVolume;
//        cout << "Мощность (л.с.): "; cin >> enginePower;
//        cout << "Диаметр колес (дюймов): "; cin >> wheelDiameter;
//
//        char temp[MAX_STR_LENGTH];
//        cout << "Цвет: ";
//        cin >> temp;
//
//        if (color != nullptr) {
//            delete[] color;
//        }
//        color = new char[strlen(temp) + 1];
//        strcpy(color, temp);
//
//        int choice;
//        cout << "Тип коробки (0-мех, 1-авто, 2-робот, 3-вариатор): ";
//        cin >> choice;
//        gearbox = static_cast<GearboxType>(choice);
//    }
//};
//
//
//vector<Car> findCarsByColor(const vector<Car>& cars, const char* color) {
//    vector<Car> result;
//    for (const auto& car : cars) {
//        if (car.color != nullptr && strcmp(car.color, color) == 0) {
//            result.push_back(car);
//        }
//    }
//    return result;
//}
//
//vector<Car> findCarsByPowerRange(const vector<Car>& cars, double minPower, double maxPower) {
//    vector<Car> result;
//    for (const auto& car : cars) {
//        if (car.enginePower >= minPower && car.enginePower <= maxPower) {
//            result.push_back(car);
//        }
//    }
//    return result;
//}
//
//vector<Car> findCarsByGearbox(const vector<Car>& cars, GearboxType type) {
//    vector<Car> result;
//    for (const auto& car : cars) {
//        if (car.gearbox == type) {
//            result.push_back(car);
//        }
//    }
//    return result;
//}
//
//int main() {
//    vector<Car> cars;
//    int choice;
//    char searchColor[MAX_STR_LENGTH];
//
//    do {
//        cout << "\n=== Меню управления автомобилями ===\n";
//        cout << "1. Добавить автомобиль\n";
//        cout << "2. Показать все автомобили\n";
//        cout << "3. Поиск по цвету\n";
//        cout << "4. Поиск по диапазону мощности\n";
//        cout << "5. Поиск по типу коробки\n";
//        cout << "0. Выход\n";
//        cout << "Выберите действие: ";
//        cin >> choice;
//
//        switch (choice) {
//        case 1: {
//            Car newCar;
//            newCar.setValues();
//            cars.push_back(newCar);
//            break;
//        }
//        case 2: {
//            if (cars.empty()) {
//                cout << "Список автомобилей пуст.\n";
//            }
//            else {
//                for (const auto& car : cars) {
//                    car.display();
//                }
//            }
//            break;
//        }
//        case 3: {
//            cout << "Введите цвет для поиска: ";
//            cin >> searchColor;
//            vector<Car> found = findCarsByColor(cars, searchColor);
//            if (found.empty()) {
//                cout << "Автомобили с цветом '" << searchColor << "' не найдены.\n";
//            }
//            else {
//                cout << "Найдено " << found.size() << " автомобилей:\n";
//                for (const auto& car : found) {
//                    car.display();
//                }
//            }
//            break;
//        }
//        case 4: {
//            double minPower, maxPower;
//            cout << "Введите минимальную мощность: ";
//            cin >> minPower;
//            cout << "Введите максимальную мощность: ";
//            cin >> maxPower;
//            vector<Car> found = findCarsByPowerRange(cars, minPower, maxPower);
//            if (found.empty()) {
//                cout << "Автомобили в диапазоне мощности не найдены.\n";
//            }
//            else {
//                cout << "Найдено " << found.size() << " автомобилей:\n";
//                for (const auto& car : found) {
//                    car.display();
//                }
//            }
//            break;
//        }
//        case 5: {
//            int typeChoice;
//            cout << "Введите тип коробки (0-мех, 1-авто, 2-робот, 3-вариатор): ";
//            cin >> typeChoice;
//            vector<Car> found = findCarsByGearbox(cars, static_cast<GearboxType>(typeChoice));
//            if (found.empty()) {
//                cout << "Автомобили с данным типом коробки не найдены.\n";
//            }
//            else {
//                cout << "Найдено " << found.size() << " автомобилей:\n";
//                for (const auto& car : found) {
//                    car.display();
//                }
//            }
//            break;
//        }
//        }
//    } while (choice != 0);
//
//}

