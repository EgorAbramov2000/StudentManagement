/*
 * Student.h
 *
 *  Created on: 12 авг. 2025 г.
 *      Author: abreg
 */

#include <string>
using namespace std;

class Student{
	private:
		string name;
		int studentID;
		double gpa;
	public:
		Student();
		Student(string x, int y, double z);

		string getName() const;
		int getStudentID() const;
		double getGPA() const;

		void checkGPA();

		void setName(const string& x);
		void setStudentID(const int y);
		void setGPA(const double z);
};
