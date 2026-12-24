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
