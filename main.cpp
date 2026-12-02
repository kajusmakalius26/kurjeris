#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;
struct siuntinukas {
int miestas;
long long laikas;
};


bool cmpCity(siuntinukas a, siuntinukas b) {
    if (a.miestas < b.miestas) {
        return 1;
    }
    else return 0;
}

int main() {
    int N;
    cin >> N;
    vector <int> timeSum(N);
    int temp = 0;

    timeSum[0] = 0;
    for (int i = 1; i <= N; i++) {
        cin >> temp;
        timeSum[i] = timeSum[i-1] + temp;
    }
    int K;
    cin >> K;

    vector <siuntinukas> siunta(K);

    for (int i = 0; i < K; i++) {
        cin >> siunta[i].miestas >> siunta[i].laikas;
    }
    /////////////////////////////////////////////////////

    sort(siunta.begin(), siunta.end(), cmpCity);


    for (int i = 0; i < K; i++) {

        if (timeSum[siunta[i].miestas] > siunta[i].laikas) {
            cout << -1;
            return 0;
        }

    }
    cout << 2*timeSum[siunta[K-1].miestas];
    return 0;



}

