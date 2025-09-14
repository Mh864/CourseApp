#ifndef COURSES_H
#define COURSES_H
#pragma once 

#include <string>
#include <iostream>
#include <vector>
#include <filesystem>
using namespace std;
class Courses {
private:
	string courseName;
	short Credits;
	vector<double> Percentages;
	short nChapters;
public:
	Courses(string courseName, short Credits, vector<double> Percentages, short nChapters);//le default constructor
	string getCourseName() const;
	void setCourseName(const string& CourseName);
	short getChapters() const ;
	void setChapters(short nChapters) ;
	short getCredits() const;
	void setCredits(short Credits);
	void setPercentages(vector<double> Percentages);
	const vector<double>& getPercentages() const;
	
	void addPercentage();
	void createFichier() const;



};


#endif
