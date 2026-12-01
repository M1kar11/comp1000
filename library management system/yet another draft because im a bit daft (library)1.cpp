#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

class book
{
public:
	int id;
	string title;
	string author;
	string isbn;
	string copiesAvailable;
	bool available;
};

vector<book> library;

//function prototypes
void displayBooks(const vector<Book>& library);
void searchBook(const vector<Book>& library);
void borrowBook(vector<Book>& library);
void returnBook(vector<Book>& library);
void saveToFile(const vector<Book>& library);
void loadFromFile(vector<Book>& library);
//used prototypes to remember which ones i still need to add; easier if i have the list in front of me & remove them 1b1 when added.


void addBook()
{
	book newBook; //temporary book object holds the book info

	cout << "Enter book ID:  "; //this is this librarys unique ID, not the ISBN //1st thing asked when entering a new book
	cin >> newBook.id; //collect info from the user

	cin.ignore();

	cout << "Enter book title:  ";
	getline(cin, newBook.title);

	cout << "Enter book author:  ";
	getline(cin, newBook.author);

	cout << "Enter ISBN:  ";
	getline(cin, newBook.isbn);

	cout << "Enter number of copies available:  ";
	cin >> newBook.copiesAvailable;

	library.push_back(newBook); //adds the book to library vector

	cout << "Book added successfully!" << endl;

}