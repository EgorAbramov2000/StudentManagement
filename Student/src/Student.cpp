//============================================================================
// Name        : Student.cpp
// Author      : Egor Abramov
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(){ //default constructor
	name = "";
	studentID = 0;
	gpa = 0.0;
}

Student::Student(string x, int y, double z){ //constructs the object with data
	name = x;
	studentID = y;
	gpa = z;
}

string Student::getName() const { //name getter
	return name;
}

int Student::getStudentID() const { //ID getter
	return studentID;
}

double Student::getGPA() const { //GPA getter
	return gpa;
}

void Student::checkGPA(){ //checks GPA if student is proficient enough
	if(gpa >= 2.0){
		cout << "Student is proficient enough.";
	} else {
		cout << "Student is not proficient enough.";
	}
}

void Student::setName(const string& newName){ // name setter
	if (!newName.empty()){
		name = newName;
	}
}

void Student::setStudentID(int newID){ //ID setter
	if (newID > 0){
		studentID = newID;
	}
}

void Student::setGPA(double newGPA){ //GPA setter
	if (newGPA >= 0.0 && newGPA <= 4.0){ //as long as GPA is between 0 and 4
		gpa = newGPA;
	}
}
