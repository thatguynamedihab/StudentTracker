#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

class Student
{
public:
    string Name;
    int Age;
    int MathScore;
    int PhysicsScore;
    int EnglishScore;
    int SportScore;
    int StudentFinalScore;
    bool bHasPassed;
};


int main(int argc, char* argv[])
{
    srand(time(0));
    Student Ahmed, Amin, Ilham, Marie, Ihab;
    Ahmed.Name = "Ahmed";
    Amin.Name = "Amin";
    Ilham.Name = "Ilham";
    Marie.Name = "Marie";
    Ihab.Name = "Ihab";
    
    Student Students [5] = {Ahmed, Ihab, Ilham, Marie, Amin };
    int LeastScoreNeededForPassing = 10;
    vector<Student> PassedStudents;
    
    
    for (Student student : Students)
    {
        student.Age = rand() % 6 + 18;
        student.MathScore = rand() % 17 + 4;
        student.PhysicsScore = rand() % 17 + 4;
        student.EnglishScore = rand() % 17 + 4;
        student.SportScore = rand() % 17 + 4;
        
        student.StudentFinalScore = (student.MathScore + student.EnglishScore + student.SportScore + student.PhysicsScore) / 4;
        if (student.StudentFinalScore >= LeastScoreNeededForPassing )
        {
            PassedStudents.push_back(student);
            cout << "Student " << student.Name << " has passed with a final score of: " << student.StudentFinalScore << endl;
        }
       
        
    }
    return 0;
}
