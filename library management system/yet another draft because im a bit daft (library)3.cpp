#include <iostream> //input/output
#include <vector> //store multiple books
#include <fstream> //save/load files
#include <string> //work with text 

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


void borrowBook(vector<Book>& library);
void returnBook(vector<Book>& library);
void saveToFile(const vector<Book>& library);
void loadFromFile(vector<Book>& library);
//used prototypes to remember which ones i still need to add; easier if i have the list in front of me & remove them 1b1 when added.


void addBook() //adding book to library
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

void displayBooks(const vector<book>& library) // displays every book in library
{
	for (const book& book : library) //reads every book 1 at a time
	{
		cout << "\nBook ID :  " << book.bookid; //prints ID
		cout << "\nTitle:  " << book.title; //prints book title
		cout << "n\Author:  " << book.author; //prints book author
		cout << "n\ISBN:  " << book.isbn; //prints book ISBN
		cout << "n\Copies available:  " << book.copiesAvailable << endl; //prints copies available
	}
}

void searchBook(const vector<book>& library)
{
	int choice;
	cout << "\n1. Search by ID";
	cout << "\n2. Search by Title";
	cout << "\n Enter option:  ";
	cin >> menuOption;

	if (menuOption == 1)
	{
		int bookID;

		cout << "Enter Book ID:  ";
		cin >> bookID;

		for (const book& book : library)
		{
			if (book.bookID) == bookID)
			{
				cout << "\nBook found!";
				cout << "\nID:  " << book.bookid << endl;
				cout << "Title: " << book.title << endl;
				cout << "Author: " << book.author << endl;
				cout << "ISBN: " << book.isbn << endl;
				cout << "Copies Available:  " << book.copiesAvailable << endl;

				return;
			}
		}
	}

	else if (menuOption == 2)
	{
		cin.ignore();

		string title;

		cout << "Enter Title:  ";
		getline(cin, title);
		for (const book& book : library)
		{
			if (book.title == title)
			{
				cout << "\nBook found!";
				cout << "\nID:  " << book.bookid << endl;
				cout << "Title: " << book.title << endl;
				cout << "Author: " << book.author << endl;
				cout << "ISBN: " << book.isbn << endl;
				cout << "Copies Available:  " << book.copiesAvailable << endl;

				return;
			}
		}
	}
	else
	{
		cout << "Invalid option entered. \n";
		return;

	}

	cout << "Book not found. \n";
}