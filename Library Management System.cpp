#include <iostream>
#include <fstream>
#include <string>
#include <map>
using namespace std;

map<string, string> info;

class Library {
    string namebook, author;

public:
    void add(string name1, string name2) {
        namebook = name1;
        author = name2;
        info[namebook] = author;
    }

    bool is_available(string name) {
        return info.count(name);
    }

    void show() {
        if (info.size() > 0) {
            cout << "\nAvailable Books:\n";
            cout << "-------------------------\n";
            for (auto it = info.begin(); it != info.end(); it++) {
                cout << "Book: " << it->first << "   | Author: " << it->second << "\n";
            }
            cout << "-------------------------\n";
        } else {
            cout << "Sorry, there are no books available right now.\n";
        }
    }

    string choose_book(string book, int days) {
        if (days < 1 || days > 14) {
            return "Sorry, you can only borrow a book for 1 to 14 days.\n";
        } else if (!is_available(book)) {
            return "Please check the list of available books.\n";
        } else {
            info.erase(book);
            return "Book borrowed successfully!\n";
        }
    }
};

int main() {
    Library system;
    int option;

    do {
        cout << "\n======= Library System =======\n";
        cout << "1 - Add a book\n";
        cout << "2 - Check if a book is available\n";
        cout << "3 - List available books\n";
        cout << "4 - Borrow a book\n";
        cout<<  "5 - Exit\n";
        cout << "------------------------------\n";
        cout << "Choose an option: ";
        cin >> option;

        string namebook, author;
        switch (option) {
            case 1:
            cout << "Enter book name and author: ";
            cin >> namebook >> author;
            system.add(namebook, author);
            cout << "Book added successfully!\n";
            break;
            
            case 2:
            cout << "Enter book name: ";
            cin >> namebook;
            if (system.is_available(namebook))
            cout << "The book is available.\n";
            else
            cout << "The book is not available.\n";
            break;
            
            case 3:
            system.show();
            break;
            
            case 4: {
                int days;
                cout << "Enter book name and number of days: ";
                cin >> namebook >> days;
                cout << system.choose_book(namebook, days);
                break;
            }

            case 5:
                cout<<"EXting.....\n";
                break ;

            default:
                cout << "Invalid option!\n";
        }

    } while (option != 5 );
    

    return 0;
}
