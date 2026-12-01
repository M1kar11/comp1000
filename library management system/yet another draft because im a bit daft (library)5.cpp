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
	cin >> menuOption; //stores whatever option the user selects

	if (menuOption == 1)
	{
		int bookID;

		cout << "Enter Book ID:  ";
		cin >> bookID;

		for (const book& book : library) //search through every book in vector
		{
			if (book.bookID) == bookID)
			{
				cout << "\nBook found!"; //displays matching details for book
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
		cin.ignore(); //removes enter key from memory so getline() works correctly

		string title;

		cout << "Enter Title:  ";
		getline(cin, title); // read full title
		for (const book& book : library) //searches thru every book in vector
		{
			if (book.title == title) //compare titles
			{
				cout << "\nBook found!"; //displays matching details for a book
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
		cout << "Invalid option entered. \n"; //handles invalid menu choices
		return;

	}

	cout << "Book not found. \n"; //runs if program checked every book and doesn't find a match
}

void borrowBook(vector<book>& library) //
{
	int id;

	cout << "Enter book ID:  ";
	cin >> idl

		for (book& book : library)
		{
			if (book.bookID == id) //compare book ids
			{
				if (book.copiesAvailable > 0) //checks availability of books
				{
					book.copiesAvailable--;
					cout << "Book borrowed successfully! \n";
				}
				else
				{
					cout << "No copies at home, try again later. \n";
				}
				return;
			}
		}

	cout << "Book doesn't exist. \n";
}


void returnBook(vector<book>& library)
{
	int bookid; //

	cout << "Enter book ID:  ";
	cin >> id;

	for (book& book : library)
	{
		if (book.bookID == id) //compare book ids
		{
			book.copiesAvailable++; //adds a copy back to the library

			cout << "Book returned! \n";
			return;
		}
	}

	cout << "Book doesn't exist. \n";
}

void savetoFile(const vector<book>& library)
{
	ofstream file("books.txt");

	for (const book& book : library)
	{
		file << book.bookid << ","
			<< book.title << ","
			<< book.author << ","
			<< book.isbn << ","
			<< book.copiesAvailable
			<< endl;
	}
	file.close();

	cout << "Saved successfully. \n"; 
}

void loadFromFile(vector<book>& library)
{
	ifstream file("books.txt");

	book book;
	string temp;

	while (getline(file, temp, ',')) //continue reading until end of file
	{
		book.bookid = stoi(temp);

		getline(file, book.title, ',');
		getline(file, book.author, ',');
		getline(file, book.isbn, ',');

		getline(file, temp);
		book.copiesAvailable = stoi(temp);

		library.push_back(book);
	}

	file.close();

	cout << "Books loaded. \n"; 
}


//MAIN MENU

int main()
{
	loadBooks();

	int choice;

	do
	{
		cout << "\n1. Borrow book";
		cout << "\n2. Return book";
		cout << "\n3. Search book";
		cout << "\n4. Display books";
		cout << "\n5. Add book";
		cout << "\n6. Save and Exit";

		cin >> choice;

		switch (choice)
		{
			case 1;
				borrowBook();
				break;

				case 2;
					returnBook();
					break;

					case 3;
						searchBook();
						break;

						case 4;
							displayBooks();
							break;

							case 5;
								addBook();
								break;

								case 6;
									saveBooks();
									cout << "\n Saved.";
									break;

								default:
									cout << "\n Invalid option";
		}
	} while (choice != 6);

	return 0;
}