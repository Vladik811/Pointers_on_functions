//#include <iostream>
//using namespace std;
//
//void set_arr(int* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        arr[i] = rand() % 101 - 50;
//    }
//}
//void print_arr(int* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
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
//
//    delete[] arr;
//    arr = nullptr;
//    arr = p;
//    size++;
//
//}
//
//
//int* common_numbers(int* arr, int* size) {
//    int new_size = 0;
//    int* new_arr = new int[new_size];
//    for (int i = 0; i < *size; i++) {
//        int count = 0;
//        if (arr[i] < 0) {
//            continue;
//        }
//        for (int j = 1; j <= arr[i]; j++) {
//            if (arr[i] % j == 0) {
//                count += 1;
//            }
//        }
//        if (count > 2) {
//            continue;
//        }
//        add_end(new_arr, new_size, arr[i]);
//    }
//    *size = new_size;
//    return new_arr;
//}
//
//int* number_mulples_three(int* arr, int* size) {
//    int new_size = 0;
//    int* new_arr = new int[new_size];
//    for (int i = 0; i < *size; i++) {
//        if (arr[i] % 3 == 0) {
//            add_end(new_arr, new_size, arr[i]);
//        }
//    }
//    *size = new_size;
//    return new_arr;
//}
//
//int* even_numbers(int* arr, int* size) {
//    int new_size = 0;
//    int* new_arr = new int[new_size];
//    for (int i = 0; i < *size; i++) {
//        if (arr[i] % 2 == 0) {
//            add_end(new_arr, new_size, arr[i]);
//        }
//    }
//    *size = new_size;
//    return new_arr;
//}
//
//void menu() {
//    int size;
//    cout << "Enter size: ";
//    cin >> size;
//    int* arr = new int[size];
//    set_arr(arr, size);
//    using func_ptr = int*(*)(int*, int*);
//    func_ptr* array = new func_ptr[3]{common_numbers, number_mulples_three, even_numbers};
//
//    while (true) {
//        print_arr(arr, size);
//        int choice;
//        cout << "1 - Find common numbers in array\n";
//        cout << "2 - Find numbers multiples three in array\n";
//        cout << "3 - Find even numbers in array\n";
//        cout << "Enter choice 1 - 3: ";
//        cin >> choice;
//
//        arr = array[choice - 1](arr, &size);
//    }
//}
//
//int main()
//{
//    srand(time(NULL));
//    menu();
//}