/*
 * main.cpp
 *
 *  Created on: 12 авг. 2025 г.
 *      Author: abreg
 */
#include "Student.h"
#include <iostream>
using namespace std;

int main(){
	Student student1("Egor Abramov", 35022054, 3.0); // uses default constructor

	cout << student1.getName() << endl;
	cout << student1.getStudentID() << endl;
	cout << student1.getGPA() << endl;
	student1.checkGPA();

	return 0;
}

