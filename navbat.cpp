#include <iostream>
#include <queue>
#include <stack>
#include <vector>
#include <string>
using namespace std;

int main() {
    queue<string> q;
    stack<string> s;
    vector<string> tarix;

    int tanlov;
    string ism;

    while (true) {
        cout << "\n1. Mijoz qoshish\n";
        cout << "2. Xizmat korsatish\n";
        cout << "3. Navbat boshi\n";
        cout << "4. Oxirgi xizmat korsatilgan mijoz\n";
        cout << "5. Mijozlar tarixi\n";
        cout << "6. Navbatdagi mijozlar soni\n";
        cout << "0. Chiqish\n";

        cin >> tanlov;

        if (tanlov == 0) break;

        if (tanlov == 1) {
            cout << "Mijoz ismini kiriting: ";
            cin >> ism;

            q.push(ism);
        }

        else if (tanlov == 2) {
            if (q.empty()) {
                cout << "Navbat bosh\n";
            } else {
                ism = q.front();

                cout << "Xizmat korsatildi: " << ism << '\n';

                s.push(ism);
                tarix.push_back(ism);
                q.pop();
            }
        }

        else if (tanlov == 3) {
            if (q.empty())
                cout << "Navbat bosh\n";
            else
                cout << q.front() << '\n';
        }

        else if (tanlov == 4) {
            if (s.empty())
                cout << "Hali mijozga xizmat korsatilmadi\n";
            else
                cout << s.top() << '\n';
        }

        else if (tanlov == 5) {
            if (tarix.empty()) {
                cout << "Tarix bosh\n";
            } else {
                for (int i = 0; i < tarix.size(); i++) {
                    cout << tarix[i] << ' ';
                }
                cout << '\n';
            }
        }

        else if (tanlov == 6) {
            cout << "Mijozlar soni: " << q.size() << '\n';
        }

        else {
            cout << "Noto'g'ri tanlov\n";
        }
    }

    return 0;
}