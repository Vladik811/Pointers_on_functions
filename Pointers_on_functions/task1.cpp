//#include <iostream>
//using namespace std;
//
//void set_arr(double* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        arr[i] = 0.1 * (rand() % 101 - 50);
//    }
//}
//void print_arr(double* arr, int size) {
//    for (int i = 0; i < size; i++)
//    {
//        cout << arr[i] << " ";
//    }
//    cout << "\n";
//}
//
//double min_el(double* arr, int* size) {
//
//    double min = arr[0];
//
//    for (int i = 0; i < *size; i++) {
//        if (min > arr[i]) {
//            min = arr[i];
//        }
//    }
//
//    return min;
//}
//
//double max_el(double* arr, int* size) {
//
//    double max = arr[0];
//
//    for (int i = 0; i < *size; i++) {
//        if (max < arr[i]) {
//            max = arr[i];
//        }
//    }
//
//    return max;
//}
//
//double average(double* arr, int* size) {
//
//    double sum = 0;
//
//    for (int i = 0; i < *size; i++) {
//        sum += arr[i];
//    }
//
//    return sum / *size;
//}
//
//void menu() {
//    int size;
//    cout << "Enter size: ";
//    cin >> size;
//    double* arr = new double[size];
//    set_arr(arr, size);
//    using func_ptr = double(*)(double*, int*);
//    func_ptr* array = new func_ptr[3]{min_el, max_el, average};
//    
//    while (true) {
//        print_arr(arr, size);
//        int choice;
//        double res;
//        cout << "1 - Find minimal element in array\n";
//        cout << "2 - Find max element in array\n";
//        cout << "3 - Find average in array\n";
//        cout << "Enter choice 1 - 3\n";
//        cin >> choice;
//
//        res = array[choice - 1](arr, &size);
//        cout << "Result = " << res << "\n";
//    }
//}
//
//int main()
//{
//    srand(time(NULL));
//    menu();
//}