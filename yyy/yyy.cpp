#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int startingSize;
    double dailyIncrease;
    int days;
    // get starting size
    cout << "What is starting size: ";
    cin >> startingSize;
    // loop if less than 2
    while (startingSize < 2) {
        cout << "\nit needs to bigger then 2: ";
        cin >> startingSize;
  }// get daily increase
    cout << "\nWhat average daily population increase as a (percentage): ";
    cin >> dailyIncrease;
    // loop if less than 1
    while (dailyIncrease <= 0) {
        cout << "\nNeed a bigger number: ";
            cin >> dailyIncrease;
    }// get days
    cout << "\nhow many days: ";
    cin >> days;
    //loop if less 1
    while (days <= 0) {
        cout << "no less than 0: ";
            cin >> days;
    }
    //precant to deciimal
    double rate = dailyIncrease / 100.0;

    cout << "\nDaytPopulation\n";
   

   // counter for days
    for (int day = 1; day <= days; day++) {
        cout << day << "\t" << fixed << setprecision(2) << startingSize << endl;
        startingSize += startingSize * rate;
        //results
    }

    return 0;
}

