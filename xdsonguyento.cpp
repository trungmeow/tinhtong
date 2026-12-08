#include <iostream>
using namespace std;
/*
int main() {
    cout<< "nhap so";
    int n;
    cin>> n;
    for (int i=2; i<n; i++){
        if (n%i==0){
            cout<< "khong phai so nguyen to";
            return 0;
        }
    }
    cout<< "la so nguyen to";
    return 0;
}
*/
int main(){
    cout<< "nhap so";
    int n;
    cin>> n;
    long long int i=2;
    if (n==2 || n==3){
        cout<<"la so nguyen to";
        return 0;
    }
    else if (n==1){
        cout<< "khong phai so nguyen to";
        return 0;
    }
    else{
        while (i*i<=n){
            if (n%i==0){
                cout<< "khong phai so nguyen to";
                return 0;
            }
            i++;
        }
    }
    cout<< "la so nguyen to";
    return 0;
}