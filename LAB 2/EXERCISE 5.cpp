#include<iostream>
#include <string>
#include<iomanip>
using namespace  std;

int main(){
//  Variables used for the program	
	string StudentName;
	float score1, score2, score3;
	float average;
	
//	Read the Student's Name (using getline to allow spaces in names)
    cout << "Enter Student's Name: ";
    getline ( cin, StudentName );
    
//   Read the three test scores
    cout << "Enter test scores 1: ";
	cin  >> score1;
	
	cout << "Enter test scores 2: ";
	cin  >> score2;
	
	cout << "Enter test scores 3: ";
	cin  >> score3;
   
//  Calculates the average test scores
	average = (score1 + score2 + score3) / 3.0;
	
//	Print the result formatted to 2 decimal places
	cout << "StudentName: " << StudentName << endl;
	cout << "Average Score: "<< fixed << setprecision(2) << average << endl;

	return 0;
}

