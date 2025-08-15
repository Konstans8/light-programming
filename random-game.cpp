#include <iostream>
#include <time.h>
using namespace std;

int main() {

    srand(time(NULL));
    int rand_num = 1 + rand() % 33; // Random number between 1 and 33
    bool stop = false;
    int user_input;

    do {
        cout << "Enter a number: ";
        cin >> user_input;
        if(user_input != rand_num) {
            cout << "Wrong! Try again." << endl;
        } else {
            cout << "Congratulations! You guessed the number: " << rand_num << endl;
            stop = true;
        }
    } while(!stop);

}