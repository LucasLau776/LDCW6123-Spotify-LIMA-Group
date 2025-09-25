#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Welcome to Spotify Assistant!" << endl;
    string genre;
    cout << "Enter your favorite music genre: ";
    getline(cin, genre);

    cout << "You chose: " << genre << endl;

    if (genre == "pop") {
        cout << "Recommended: 'Blinding Lights' by The Weeknd" << endl;
    } else if (genre == "rock") {
        cout << "Recommended: 'Bohemian Rhapsody' by Queen" << endl;
    } else if (genre == "jazz") {
        cout << "Recommended: 'Take Five' by Dave Brubeck" << endl;
    } else {
        cout << "Sorry, no recommendation available for this genre." << endl;
    }

    return 0;
}
