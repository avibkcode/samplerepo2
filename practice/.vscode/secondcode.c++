#include <iostream>
#include <ctime>
#include <vector>
using namespace std;

int main() {
    int n, key;
    clock_t start, end;
    double cpu_time_used;

    cout<<"Enter the size of the array ";
    cin>>n;

    int arr[n],rev[n];
    cout<<"Enter " << n << " numbers" << endl;
    for(int i = 0; i < n; i++) {
        cin>>arr[i];
    }

    cout<<"The Array ";
    for(int i = 0; i < n; i++) {
        cout<<arr[i]<<"   ";
    }
    cout<<endl;

    for(int i = 0; i < n; i++){
        rev[i] = arr[n - i - 1];
    }

    cout<<"Reverse Array ";
    for(int i = 0; i < n; i++){
        cout<<rev[i]<<"  ";
    }
    cout<<endl;

    cout<<"Enter the number for search ";
    cin>>key;

    start = clock();

    bool found = false;
    int count = 0;

    for (int i = 0; i < n; i++) {
        count++;
        if (arr[i] == key) {
            cout << "Number found and the index number of the element is = "<<i<< endl;
            found = true;
            break;
        }
    }

    end = clock();
    cpu_time_used = double(end - start) / CLOCKS_PER_SEC;

    if (!found) {
        cout << "Number not found" << endl;
    }

    cout << "The number of operation " << count << endl;
    cout << "EXECUTION TIME " << cpu_time_used << endl;

    return 0;
}
