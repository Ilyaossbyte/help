#include <iostream>
using namespace std;

int main() {
    char choice;
do{
    cout << "Справка по инструкциям:\n";
    cout << " 1. if\n";
    cout << " 2. switch\n";
    cout << " 3. for\n";
    cout << " 4. while\n";
    cout << " 5. do-while\n";
    cout << "Выберите вариант справки: ";
    cin >> choice;
    cout << "\n";
}while (choice < '1' || choice > '5');
    switch(choice) {
        case '1':
            cout << "синтаксис if инструкции:\n\n";
            cout << "if(условие){инструкция};\n";
            cout << "else инструкция;";
            break;
        case '2':
            cout << "Синтаксис инструкции switch:\n\n";
            cout << "switch(выражение) {\n";
            cout << "case KOHcTaHTa:\n";
            cout << "последовательность инструкций\n";
            cout << "break; \n";
            cout << "// ... \n";
            break;
             case '3':
            cout << "синтаксис for цикла:\n\n";
            cout << "for(инициализация; условие; инкремент){инструкция};\n";
            break;
        case '4':
            cout << "синтаксис while цикла:\n\n";
            cout << "while(выражение){инструкция};\n";
            break;
        case '5':
            cout << "синтаксис do-while цикла:\n\n";
            cout << "do{\n";
            cout << "инструкции\n";
            cout << "}while(выражение)";
            break;
        default:
            cout << "Такого варианта HeT.\n";
    }
    
    return 0;
}
