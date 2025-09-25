#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "Welcome to Spotify Assistant!" << endl;
    string genre;
    cout << "Enter your favorite music genre: ";
    getline(cin, genre);

    cout << "You chose: " << genre << endl;
    return 0;
}
