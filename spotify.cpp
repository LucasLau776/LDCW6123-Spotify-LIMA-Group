#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "===== Spotify Recommendation Assistant =====" << endl;
    cout << "Welcome to Spotify Assistant!" << endl;

    string genre;
    cout << "Enter your favorite music genre (pop/rock/jazz/kpop): ";
    getline(cin, genre);

    if (genre.empty()) {
        cout << "Error: You must enter a genre!" << endl;
        return 1; // 程序退出
    }

    cout << "\nYou chose: " << genre << endl;

    if (genre == "pop") {
        cout << "Recommended: 'Espresso' by Sabrina Carpenter" << endl;
    } else if (genre == "rock") {
        cout << "Recommended: 'Angry' by The Rolling Stones" << endl;
    } else if (genre == "jazz") {
        cout << "Recommended: 'Blue in Green' by Miles Davis" << endl;
    } else if (genre == "kpop") {
        cout << "Recommended: 'Supernova' by Aespa" << endl;
    } else {
        cout << "Sorry, no recommendation available for this genre." << endl;
    }

    cout << "\nThank you for using Spotify Assistant!" << endl;
    return 0;
}
