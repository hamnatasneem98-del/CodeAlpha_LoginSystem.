#include <iostream>
#include <fstream> 
#include <string>

using namespace std;

void registerUser() {
    string user, pass;
    cout << "new username: "; cin >> user;
    cout << "NewPassword: "; cin >> pass;

    string fileName = user + ".txt";
    ofstream file(fileName.c_str()); 
    
    file << user << endl << pass;
    file.close();
    cout << "Registration complete!\n";
}

bool loginUser() {
    string user, pass, u, p;
    cout << "Username: "; cin >> user;
    cout << "Password: "; cin >> pass;

    string fileName = user + ".txt";
    ifstream read(fileName.c_str());
    
    if (read.is_open()) {
        getline(read, u);
        getline(read, p);
        read.close();

        if (u == user && p == pass) return true;
    }
    return false;
}

int main() {
    int choice;
    cout << "1. Register\n2. Login\nChoice: ";
    cin >> choice;

    if (choice == 1) registerUser();
    else if (choice == 2) {
        if (loginUser()) cout << "Login Successful!";
        else cout << "wrong credentials!";
    }
    return 0;
}
