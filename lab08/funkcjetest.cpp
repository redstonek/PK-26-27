#include <iostream>
#include <cmath>

using namespace std;

bool czypierwsza(int a){
    if (a <= 1) return false;
    else{
        for(int i = 2; i <= sqrt(a); i++){
            if(a % i == 0){
                return false;
            }
        }
        return true;
    }
}
bool czykw(int a){
    for(int i = 1; i < a; i++){
        if (i * i == a) return true;
    }
    return false;
}

bool czysz(int a){
    for(int i = 1; i < a; i++){
        if (i * i * i == a) return true;
    }
    return false;
}

bool czysil(int a){
    int sil = 1;
    for(int i = 1; i <= a; i++){
        sil = sil * i;
        if(sil == a){ 
            return true;
        }
    }
    return false;
}

int main(){
    int n;
    cin >> n;
    cout << czypierwsza(n) << endl;
    cout << czykw(n) << endl;
    cout << czysz(n) << endl;
    cout << czysil(n) << endl;
    return 0;
}