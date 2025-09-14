#include "Courses.h"
#include <filesystem>
namespace fs = std::filesystem;  // optional, but convenient



using namespace std;

Courses::Courses(string courseName, short Credits, vector<double> Percentages, short nChapters): courseName(courseName),Credits(Credits), nChapters(nChapters),Percentages(3,0.0){}
string Courses::getCourseName() const {
	return courseName;
}
void Courses::setCourseName(const string& CourseName) {
	this->courseName = CourseName;
	//this->courseName = courseName --> redundant
	}
short Courses::getCredits() const {
	return Credits;
}
void Courses::setCredits(short Credits) {
	this->Credits = Credits;
}
short Courses::getChapters () const {
	return nChapters;
}
void Courses::setChapters(short nChapters) {
	this->nChapters = nChapters;
}
const vector<double>& Courses::getPercentages() const {
	return Percentages;
}
void Courses::setPercentages(vector<double> Percentages) {
	this->Percentages = Percentages;
}
void Courses::addPercentage() {
	vector<string> names = { "TC", "Partiel", "Finale" };
	vector<double> P;
	for (int i = 0; i < names.size(); i++) {
		double percentage;
		cout << "Enter the percentage to add for ";
		cout << names[i] << ": ";
		cin >> percentage;
		P.push_back(percentage);
	}
	setPercentages(P);

}
void Courses::createFichier()const {
	namespace fs = std::filesystem;
}

