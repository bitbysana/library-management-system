#include <array>
#include <cctype>
#include <limits>
#include <string>
#include <iostream>

using namespace std;

const int BOOK_COUNT = 10;
const int DEPARTMENT_COUNT = 8;
const string UNIVERSITY = "UOC";

struct Department {
    string name;
    array<string, BOOK_COUNT> books;
};

const array<Department, DEPARTMENT_COUNT> LIBRARY = {{
    {"English", {"Novels", "Poems", "Grammar", "Mr. Chips", "Applications", "Letters", "George", "Helmet", "Articles", "Richards"}},
    {"Urdu", {"Novels", "Poems", "Grammar", "Iqbal", "Faiz", "Ghalib", "Mir Taqi Mir", "Nasaz", "Articles", "Parizaad"}},
    {"Physics", {"Electricity", "Magnetism", "Light", "Applied Physics", "Electronics", "Thermodynamics", "Newton's Laws", "Scalars", "Vectors", "Motion and Force"}},
    {"Chemistry", {"Atoms", "Periodic Table", "Elements", "Basic Chemistry", "Organic", "Inorganic", "Hydrogen Bonding", "MOT", "Reactions", "Solutions"}},
    {"Biology", {"Genetics", "Microbiomes", "Neuroscience", "Psychology", "Medicines", "Heart Disease", "Origin of Species", "Cells", "Tissues", "Surgery"}},
    {"Computer Science", {"ICT", "Python", "C++", "Java", "Processing", "Operating System", "AI", "Data Mining", "Algorithms", "Data Structures"}},
    {"IR", {"The World Order", "Diplomacy", "Pak Study", "Political Science", "On China", "On War", "Nationalism", "Nation's Failure", "Articles", "History"}},
    {"Maths", {"Algebra", "Calculus", "Geometry", "Trigonometry", "Differentiation", "Integration", "Vectors", "Graphs", "Matrices", "Sets and Functions"}},
}};

string upper(string text) {
    for (char& letter : text) {
        letter = static_cast<char>(toupper(static_cast<unsigned char>(letter)));
    }

    return text;
}

string readText(const string& prompt) {
    string value;

    while (value.empty() && cin) {
        cout << prompt << ": ";
        getline(cin >> ws, value);
    }

    return value;
}

int readNumber(const string& prompt, int min, int max) {
    int value = 0;

    while (cin) {
        cout << prompt << ": ";

        if (cin >> value && value >= min && value <= max) {
            return value;
        }

        if (cin.eof()) {
            break;
        }

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Enter a number from " << min << " to " << max << ".\n";
    }

    return -1;
}

bool isMember() {
    const string university = readText("University name");
    const int id = readNumber("Student ID", 1, numeric_limits<int>::max());

    return upper(university) == UNIVERSITY && id >= 1 && id < 5;
}

int chooseDepartment() {
    cout << "\nDepartments\n";

    for (int i = 0; i < DEPARTMENT_COUNT; ++i) {
        cout << i + 1 << ". " << LIBRARY[i].name << '\n';
    }

    return readNumber("Choose a department", 1, DEPARTMENT_COUNT) - 1;
}

void showBooks(const Department& department) {
    cout << '\n' << department.name << " books\n";

    for (int i = 0; i < BOOK_COUNT; ++i) {
        cout << i + 1 << ". " << department.books[i] << '\n';
    }
}

void issueBook(const Department& department) {
    const int book = readNumber("Choose a book", 1, BOOK_COUNT);

    if (book < 1) {
        return;
    }

    cout << "\nTake \"" << department.books[book - 1] << "\" from the counter.\n";
    cout << "Remaining books: " << BOOK_COUNT - 1 << '\n';
    cout << "Please return it within a week.\n";
}

void addBook() {
    const string book = readText("Name of the new book");

    if (book.empty()) {
        return;
    }

    cout << "\n\"" << book << "\" has been added.\n";
    cout << "Total books: " << BOOK_COUNT + 1 << '\n';
}

int main() {
    if (!isMember()) {
        cout << "\nOnly registered " << UNIVERSITY << " students can use this library.\n";
        return 0;
    }

    const int index = chooseDepartment();

    if (index < 0) {
        return 0;
    }

    const Department& department = LIBRARY[index];
    const int action = readNumber("Enter 1 to get a book or 2 to add a book", 1, 2);

    if (action < 1) {
        return 0;
    }

    showBooks(department);

    if (action == 1) {
        issueBook(department);
    } else {
        addBook();
    }

    cout << "Thanks!\n";
    return 0;
}
