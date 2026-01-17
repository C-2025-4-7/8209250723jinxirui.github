
#include <iostream>
#include "student.h"

using namespace std;

int main() {
    Student stud; 
 
    stud.set_value(1001, "Zhang San", 'm');
    stud.display(); 

    Student stud1;
    stud1.set_value(1002, "Li Si", 'f');
    stud1.display();

    return 0;
}
