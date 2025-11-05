#include <iostream>
#include <vector>


using namespace std;

void display(const vector<int>& v);
int minimum(const vector<int>& v);
int maximum(const vector<int>& v);
double moyenne(const vector<int>& v);


int main() {

    vector<int> arr;
    int sizeArr;
    cout << "Combien de valeurs : ";
    cin >> sizeArr;
    for(int i = 0; i < sizeArr; i++){
        int x;
        cout << "Valeur numero " << i <<" : ";
    cin >> x;
        arr.push_back(x);
    }
    int min = minimum(arr);
    int max = maximum(arr);
    double mean = moyenne(arr);
    display(arr);
    cout << "Le min :" << min <<"\nLe max : " << max << "\nLa moyenne : " << mean << endl;


    return 0;
}

void display(const vector<int>& v){
    cout << " [";
    for(auto x : v){cout << x << " ";}
    cout << "]" << endl;
}


int minimum(const vector<int>& v){
    int min = v[0];
    for(auto x : v){if(x < min){min = x;}}
    return min;
}

int maximum(const vector<int>& v){
    int max = v[0];
    for(auto x : v){if(x > max){max = x;}}
    return max;
}

double moyenne(const vector<int>& v){
    double mean = 0;
    for(auto x : v){mean += x;}
    mean /= (double)v.size();
    return mean;
}