/*
* Author: Jonathan Ortiz
---------------------------------------------------------
* Assignment: Week 2 project - Student data arrays 
---------------------------------------------------------
* Description: program using parallel arrays to output the average gpa,
* the students with the highest grade, and the students age from oldest
* to youngest.
*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    //variables in student data
    string name;
    int age;
    float gpa;
    const int LENGTH = 53;
    string names[LENGTH];
    int ages[LENGTH];
    float gpas[LENGTH];
    float gpaSum = 0;
    float gpaAverage = 0;

    ifstream inFile("student_data.txt"); // student data input file

    if(!inFile) {
        cerr << "Error: cannot open file" << endl;
    }

    //read data from file
    int i = 0;
    while(inFile >> name >> age >> gpa && i < LENGTH) {
        names[i] = name;
        ages[i] = age;
        gpas[i] = gpa;
        gpaSum += gpa;
        i++;
    }

    //calculate and output average GPA
    gpaAverage = gpaSum / i;
    cout << "Average GPA: " << gpaAverage << endl;

    //find and output highest GPA and corresponding students
    float highestGPA = gpas[0];
    int highestIndex = 0;
    for(int j = 1; j < i; j++) {
        if(gpas[j] > highestGPA) {
            highestGPA = gpas[j];
            highestIndex = j;
        }
    }
    cout << "Student with highest GPA: " << names[highestIndex] << " at " << highestGPA << endl;

    //output students from oldest to youngest
    cout << "Students from oldest to youngest:" << endl;
    for(int ageCtdown = 30; ageCtdown >= 0; ageCtdown--) {
        for(int k = 0; k < i; k++) {
            if(ages[k] == ageCtdown) {
                cout << names[k] << " - Age " << ages[k] << endl;
            }
        }
    }
    inFile.close();
    return 0;
}