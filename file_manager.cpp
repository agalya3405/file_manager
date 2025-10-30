#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void writeFile(const string &filename) {
    ofstream ofs(filename, ios::trunc); // trunc -> overwrite
    if (!ofs) {
        cerr << "Error opening file for writing: " << filename << '\n';
        return;
    }
    cout << "Enter text to WRITE (overwrite) into the file. End with a single line with only: :q\n";
    string line;
    while (true) {
        getline(cin, line);
        if (line == ":q") break;
        ofs << line << '\n';
    }
    ofs.close();
    cout << "Write complete.\n";
}

void appendFile(const string &filename) {
    ofstream ofs(filename, ios::app); // app -> append
    if (!ofs) {
        cerr << "Error opening file for appending: " << filename << '\n';
        return;
    }
    cout << "Enter text to APPEND into the file. End with a single line with only: :q\n";
    string line;
    while (true) {
        getline(cin, line);
        if (line == ":q") break;
        ofs << line << '\n';
    }
    ofs.close();
    cout << "Append complete.\n";
}

void readFile(const string &filename) {
    ifstream ifs(filename);
    if (!ifs) {
        cerr << "Error opening file for reading: " << filename << '\n';
        return;
    }
    cout << "----- CONTENTS OF: " << filename << " -----\n";
    string line;
    while (getline(ifs, line)) {
        cout << line << '\n';
    }
    cout << "----- END -----\n";
    ifs.close();
}

int main() {
    cout << "Simple File Management Tool\n";
    cout << "Enter filename to use (e.g. data.txt): ";
    string filename;
    if (!getline(cin, filename) || filename.empty()) {
        cerr << "Invalid filename.\n";
        return 1;
    }

    while (true) {
        cout << "\nChoose an option:\n";
        cout << "1) Write (overwrite) file\n";
        cout << "2) Append to file\n";
        cout << "3) Read file\n";
        cout << "4) Exit\n";
        cout << "Enter choice: ";

        string choice;
        if (!getline(cin, choice)) break;

        if (choice == "1") {
            writeFile(filename);
        } else if (choice == "2") {
            appendFile(filename);
        } else if (choice == "3") {
            readFile(filename);
        } else if (choice == "4") {
            cout << "Exiting.\n";
            break;
        } else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
