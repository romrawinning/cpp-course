#include <iostream>
using namespace std;
#include <string>

int main() {

    int score;
    cout << "Enter score end with 0: ";
    cin >> score;
    string grade;
    while (score != 0) {
        if (score >= 80 ) {
            grade = "A";
        }
        else if (score >= 80 ) {
            grade = "A";
        }
        else if (score >= 75 ) {
            grade = "B+";
        }
        else if (score >= 70 ) {
            grade = "B";
        }
        else if (score >= 65 ) {
            grade = "C+";
        }
        else if (score >= 60 ) {
            grade = "C";
        }
        else if (score >= 55 ) {
            grade = "D+";
        }
        else if (score >= 50 ) {
            grade = "D";
        }
        else {
            grade = "F";
        }

        cout << "score = " << score << " grade = " << grade << endl << endl;

        cout << "Enter score end with 0: ";
        cin >> score;
    }
    cout << "Goodbye" << endl;
    return 0;
}