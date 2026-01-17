#include <iostream>
using namespace std;

class Student {
private:
    int id;     
    float score;
public:

    Student(int i, float s) : id(i), score(s) {}


    int getId() const { return id; }


    float getScore() const { return score; }
};

void max(Student* arr, int size) {
    if (size <= 0) return;

    int maxIndex = 0; 
    float maxScore = arr[0].getScore(); 

    for (int i = 1; i < size; i++) {
        if (arr[i].getScore() > maxScore) {
            maxScore = arr[i].getScore();
            maxIndex = i;
        }
    }

    cout<< arr[maxIndex].getId() << endl;

}

int main() {
    Student students[] = {
        Student(101, 85.5),
        Student(102, 92.0),
        Student(103, 78.0),
        Student(104, 95.5),
        Student(105, 88.0)
    };

    max(students, 5);

    return 0;
}
