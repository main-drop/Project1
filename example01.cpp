    #include <iostream>
    using namespace std;
    int main() {
        int i, j, k, n;
        cout << "Enter Number : "; 
        cin >> n;
        cout << "Result : " << n <<endl;
        for(i = n; i >= 1; i--){
        for(j = 0; j < n - i; j++) {
            cout << " ";
        }
        for(k = 1; k <= i; k++) {
            cout << "*";
        }
        cout << endl;
        }
        return 0;
}
