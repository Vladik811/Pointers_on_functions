//#include <iostream>
//#include <windows.h>
//using namespace std;
//
//void set_arr(int* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        arr[i] = rand() % 9001 + 1000;
//    }
//}
//
//void print_arr(int* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << "\n";
//    }
//    cout << "\n";
//}
//
//void add_end(int*& arr, int& size, int num) {
//    int* p = new int[size + 1];
//    for (int i = 0; i < size; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    p[size] = num;
//
//    delete[] arr;
//    arr = nullptr;
//    arr = p;
//    size++;
//}
//
//int* delete_position(int* arr, int* size, int pos) {
//    int* p = new int[*size - 1];
//    for (int i = 0; i < pos; i++)
//    {
//        p[i] = arr[i];
//    }
//
//    for (int i = pos; i < *size - 1; i++)
//    {
//        p[i] = arr[i + 1];
//    }
//
//    delete[] arr;
//    arr = nullptr;
//    (*size)--;
//
//    return p;
//}
//
//
//int isFounded(int* arr, int* size, int new_number) {
//    for (int i = 0; i < *size; i++) {
//        if (arr[i] == new_number) {
//            return i;
//        }
//    }
//    return -1;
//}
//
//int* sort_arr(int* arr, int* size) {
//    for (int i = 0; i < *size; i++) {
//        for (int j = 0; j < *size; j++) {
//            if (arr[i] < arr[j]) {
//                int tmp = arr[i];
//                arr[i] = arr[j];
//                arr[j] = tmp;
//            }
//        }
//    }
//    return arr;
//}
//
//
//
//int menu() {
//	int choice;
//	cout << "1 - показ всіх наявних номерів телефонів\n";
//	cout << "2 - добавлення нового номеру телефону\n";
//	cout << "3 - видалення зазначеного номеру з довідника\n";
//	cout << "4 - пошук потрібного номеру\n";
//	cout << "5 - сортування за номером телефону від меншого номера до більшого\n";
//	cout << "6 - видалення всіх номерів.\n";
//    cout << "Виберіть від 1 до 6: ";
//	cin >> choice;
//    return choice;
//}
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    int res;
//    int size, cls, new_number;
//    cout << "Enter size: ";
//    cin >> size;
//    int* arr = new int[size];
//    set_arr(arr, size);
//    do {
//        system("cls");
//
//        int choice = menu();
//
//        if (!choice) break;
//
//        switch (choice) {
//        case 1:
//            print_arr(arr, size);
//            cin >> cls;
//            break;
//        case 2:
//            while (true) {
//                cout << "Введіть номер телефону від 1000 до 9999: ";
//                cin >> new_number;
//                if (new_number < 1000 || new_number > 9999) {
//                    cout << "Число має бути від 1000 до 9999, повторіть спробу";
//                }
//                else {
//                    add_end(arr, size, new_number);
//                    break;
//                }
//            }
//            break;
//        case 3:
//            cout << "Введіть номер телефону який шукаєте: ";
//            cin >> new_number;
//            res = isFounded(arr, &size, new_number);
//            if (res != -1) {
//                arr = delete_position(arr, &size, res);
//            }
//            break;
//        case 4:
//            cout << "Введіть номер телефону який шукаєте: ";
//            cin >> new_number;
//            res = isFounded(arr, &size, new_number);
//            if (res != -1) {
//                cout << "Знайдений номер телефону\n";
//            }
//            else {
//                cout << "Не знайдений номер телефону\n";
//            }
//            cin >> cls;
//            break;
//        case 5:
//            arr = sort_arr(arr, &size);
//            break;
//        case 6:
//            delete[] arr;
//            arr = new int [0];
//            size = 0;
//            break;
//        }
//    } while (true);
//
//    delete[] arr;
//    arr = nullptr;
//
//
//
//
//
//
//
//
//
//
//
//}