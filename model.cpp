#include <iostream>
#include <string>

// Practice 13 · Part 2 — Andy Munoz
// CIS 5 Week 13 · The struct your final needs

// TODO: rename this struct and its fields to fit your track.
struct Students {
	std::string name;
	int id;
	double gpa;
};

void printStudent(const Students& s) {
	// TODO: print every field on one line, then "\n"
	std::cout << s.name << ", ID: " << s.id << ", GPA: " << s.gpa << "\n";
}

int main() {
	// TODO: make two records with braces, then print both with your helper
	const int N = 2;
	Students roster[N] = {
		{"Mary", 1, 3.4}, {"Lily", 2, 2.8}
	};
	std::cout << "All students:\n";
	printStudent(roster[0]);
	printStudent(roster[1]);

	return 0;
}
