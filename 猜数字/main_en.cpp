# include <iostream>
# include <cstdlib>
# include <ctime>

using namespace std;

int main() {
    srand(time(0));
    int answer = rand() % 100 + 1;
    int guess;
    int count = 0;

    cout << "Number Guessing Game" << endl;
    cout << "Please enter an integer between 1 and 100: " << endl;
    cin >> guess;

    while (guess != answer) {
        if (guess > answer) {
            cout << "Too high" << endl;
        } else {
            cout << "Too low" << endl;
        }
        cout << "Please enter an integer between 1 and 100: " << endl;
        cin >> guess;
        count++;
    }
    cout << "Congratulations, you guessed it!" << endl;
    cout << "You guessed " << count + 1 << " times" << endl;
    return 0;
}