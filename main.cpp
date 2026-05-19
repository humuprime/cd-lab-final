#include <iostream>
using namespace std;

bool trans[11][2][11];
bool finalState[11];

int idx(char c) {
    return c - 'A';
}

bool simulate(string s) {
    bool current[11] = {0};
    bool next[11] = {0};

    current[idx('A')] = true;

    for (int k = 0; k < s.length(); k++) {
        char ch = s[k];

        for (int i = 0; i < 11; i++)
            next[i] = false;

        for (int i = 0; i < 11; i++) {
            if (current[i]) {
                if (ch == 'a') {
                    for (int j = 0; j < 11; j++)
                        if (trans[i][0][j])
                            next[j] = true;
                }
                else if (ch == 'b') {
                    for (int j = 0; j < 11; j++)
                        if (trans[i][1][j])
                            next[j] = true;
                }
            }
        }

        for (int i = 0; i < 11; i++)
            current[i] = next[i];
    }

    for (int i = 0; i < 11; i++)
        if (current[i] && finalState[i])
            return true;

    return false;
}

int main() {

    trans[idx('A')][0][idx('B')] = true;
    trans[idx('A')][1][idx('C')] = true;

    trans[idx('B')][0][idx('D')] = true;
    trans[idx('B')][1][idx('E')] = true;

    trans[idx('C')][0][idx('F')] = true;
    trans[idx('C')][1][idx('G')] = true;

    trans[idx('D')][1][idx('H')] = true;

    trans[idx('E')][0][idx('I')] = true;

    trans[idx('F')][0][idx('G')] = true;
    trans[idx('F')][1][idx('J')] = true;

    trans[idx('G')][0][idx('I')] = true;

    trans[idx('H')][1][idx('K')] = true;

    trans[idx('I')][1][idx('K')] = true;

    trans[idx('J')][1][idx('J')] = true;


    finalState[idx('A')] = true;
    finalState[idx('B')] = true;
    finalState[idx('D')] = true;
    finalState[idx('H')] = true;
    finalState[idx('J')] = true;


    string input;
    cout << "Enter string: ";
    cin >> input;

    if (simulate(input))
        cout << "Accepted\n";
    else
        cout << "Rejected\n";

    return 0;
}
}
