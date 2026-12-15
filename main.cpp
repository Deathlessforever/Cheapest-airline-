#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

const int N = 6;
const int INF = 1000000000;

int main() {
    string city[N] = {"Mysuru", "Bengaluru", "Chennai", "Mumbai", "Delhi", "Hyderabad"};
    int fare[N][N];

    cout << "AIRLINE CHEAPEST FARE FINDER (Floyd-Warshall)\n";
    cout << "Enter the direct fare matrix for 6 cities.\n";
    cout << "Use 0 on the diagonal and -1 when there is no direct flight.\n\n";

    for (int i = 0; i < N; i++) {
        cout << "Enter fares from " << city[i] << " to each city:\n";
        for (int j = 0; j < N; j++) {
            int value;
            cout << "  " << city[j] << ": ";
            if (!(cin >> value)) {
                cout << "Invalid input. Please enter integer fares.\n";
                return 1;
            }
            if (i == j) {
                fare[i][j] = 0;
            } else if (value == -1) {
                fare[i][j] = INF;
            } else if (value < 0) {
                cout << "Fare cannot be negative (except -1 for no direct flight).\n";
                return 1;
            } else {
                fare[i][j] = value;
            }
        }
        cout << "\n";
    }

    // Floyd-Warshall: consider each city as an intermediate stop.
    for (int k = 0; k < N; k++) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (fare[i][k] != INF && fare[k][j] != INF &&
                    fare[i][k] + fare[k][j] < fare[i][j]) {
                    fare[i][j] = fare[i][k] + fare[k][j];
                }
            }
        }
    }

    cout << "\nCHEAPEST FARE BETWEEN EVERY PAIR OF CITIES\n";
    cout << left << setw(15) << "From / To";
    for (int j = 0; j < N; j++) cout << setw(13) << city[j];
    cout << "\n";

    for (int i = 0; i < N; i++) {
        cout << left << setw(15) << city[i];
        for (int j = 0; j < N; j++) {
            if (fare[i][j] == INF) cout << setw(13) << "No route";
            else cout << setw(13) << fare[i][j];
        }
        cout << "\n";
    }

    cout << "\nEnter source and destination city numbers to check one route (1-6): ";
    int source, destination;
    if (cin >> source >> destination) {
        if (source < 1 || source > N || destination < 1 || destination > N) {
            cout << "Invalid city number.\n";
        } else if (fare[source - 1][destination - 1] == INF) {
            cout << "No route is available between these cities.\n";
        } else {
            cout << "Cheapest fare from " << city[source - 1] << " to "
                 << city[destination - 1] << " = Rs. "
                 << fare[source - 1][destination - 1] << "\n";
        }
    }

    return 0;
}
