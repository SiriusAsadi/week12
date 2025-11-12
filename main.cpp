#include <iostream>
using namespace std;

// problem 1
int findMax(int arr[], int size) {
    int *arrptr = arr;
    int max = *arrptr;
    for (int i = 1; i < size; i++) {
        if (max < *(arrptr+i)) max = *(arrptr+1);
    }
    return max;
}
// int main() {
        // int n; cin >> n;
        // int arr[n];
        // for (int i = 0; i < n; i++) cin>>arr[i];
        // cout<<findMax(arr, n);
// }
// problem 2
    // int main() {
        // int a, b;
        // cout<<"a = "; cin>>a;
        // cout<<"b = "; cin>>b;
        // int *ptrA = &a;
        // int *ptrB = &b;
        // cout<<"a = "<<*ptrA<<endl;
        // cout<<"b = "<<*ptrB<<endl;
    //     return 0;
    // }

// problem 3
    // int main() {
            // int n, k; cin>>n;
            // int max;
            // for (int i = 1; i <= n; i++) {
            //     cin>>k;
            //     if (k>max or max==NULL) max = k;
            // }
            // int *mptr = &max;
            // cout <<"Maximum value: "<< *mptr<<endl;
            // cout<<"Address of max: "<<mptr<<endl;
    //     return 0;
    // }

// problem 4
        // #define val 33.3;
        // #define number 50;
        // int a;
        // int& fun() {
        //     return a;
        // }
        // int foo() {
        //     return a;
        // }
        // int main() {
        //     int n1 = 9, n2=11, *ptr_1 = nullptr, *ptr_2 = nullptr;
        //     double t, k=0;
        //     //*ptr_1=&n1;
        //     ptr_1=&n2;
        //     // *ptr_2=&n2;
        //     ptr_2=&n1;
        //     t=number;
        //     k=val;
        //     //foo()=number;
        //     //fun()=number;
        //     cout<<t<<" "<<*ptr_1+1<<" "<<k-1<<" "<<*ptr_2-1<<endl;
        //     return 0;
        // }

// problem 5
        // int main() {
            // int arr[10];
            // for (int i = 0; i < 10; i++) {
            //     arr[i] = rand()%100+1;
            // }
            // int *ptrA = arr;
            // for (int i = 0; i < 10; i++) {
            //     cout <<"Value "<< *(ptrA+i) << endl;
            //     cout<<"Address "<< (ptrA+i) << endl;
            // }
        //     return 0;
        // }


// problem 6
        // int main() {
        //     int mes = 42;
        //     int *ptr = &mes;
        //     cout<<*ptr<<endl;
        //     return 0;
        // }

// problem 7
        // float average(int *arr, int size) {
        //     float sum = 0;
        //     for (int i = 0; i < size; i++) {
        //         sum += *(arr+i);
        //     }
        //     return sum/size;
        // }
        // int main() {
        //     int scores[] = {88, 76, 90, 85, 92};
        //     cout << average(scores, 5) << endl;
        //     return 0;
        // }

// problem 8
        // int main() {
        //     int treasure[] = {10, 20, 30, 40, 50};
        //     int *ptr =treasure;
        //     int size = sizeof(treasure)/sizeof(treasure[0]);
        //     cout<<*(ptr+size-1)<<endl;
        //     return 0;
        // }

// problem 9
        // int main() {
        //     int score = 75;
        //     cout <<"First score: " << score << endl;
        //     int *sptr = &score;
        //     *sptr += 10;
        //     cout <<"Second score: " << *sptr << endl;
        //     return 0;
        // }

// problem 10
        // void swap(int *a, int *b) {
        //     int temp = *a;
        //     *a = *b;
        //     *b = temp;
        // }
        // int main() {
        //     int n; cin >> n;
        //     int arr[n];
        //     for (int i = 0; i < n; i++) {
        //         cin>>arr[i];
        //     }
        //     int *arrptr = arr;
        //     for (int i = 0; i < n/2; i++) {
        //         swap(&*(arrptr+i),&*(arrptr+n-1-i));
        //     }
        //     for (int i = 0; i < n; i++) {
        //         cout << *(arrptr+i) << " ";
        //     }
        //
        //     return 0;
        // }


// problem 11
int main() {

    return 0;
}

