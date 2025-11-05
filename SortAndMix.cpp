#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


void display(const vector<int>& v);
vector<int> setArray(const int sizeV);
vector<int> mix(const vector<int>& v, const vector<int>& w);

int main() {

    vector<int>A, B, C;
    int sizeArrA, sizeArrB;

    cout << "Combien de valeurs pour A : ";
    cin >> sizeArrA;
    A = setArray(sizeArrA);
    sort(A.begin(), A.end());
    display(A);

    cout << "Combien de valeurs pour B : ";
    cin >> sizeArrB;
    B = setArray(sizeArrB);
    sort(B.begin(), B.end());
    display(B);

    C = mix(A, B);
    display(C);

    return 0;
}



void display(const vector<int>& v){
    cout << " [";
    for(auto x : v){cout << x << " ";}
    cout << "]" << endl;
}


vector<int> setArray(int sizeV) {
    vector<int> v;
    for(int i = 0; i < sizeV; i++){
        int x;
        cout << "Valeur numero " << i <<" : ";
        cin >> x;
        v.push_back(x);
    }
    return v;
}

vector<int> mix(const vector<int>& v, const vector<int>& w){
    vector<int> u;
    int i = 0;
    int j = 0;
    while(i < v.size() && j < w.size()) {
        if(v[i] < w[j]){
            u.push_back(v[i]); 
            i++;
        } else {
            u.push_back(w[j]);
            j++;
        }
    }
    while(i < v.size()) { u.push_back(v[i]); i++; }
    while(j < w.size()) { u.push_back(w[j]); j++;}


    return u;
}
