#include <iostream>
using namespace std;

class studymarks {
protected:
    int academicMarks;
public:
    void getacademicmarks() {              // ✅ Fixed: added input function
        cout << "Enter academic marks: ";
        cin >> academicMarks;
    }
};

class activitymarks {
protected:
    float sportmarks;
public:
    void getsportmarks() {
        cout << "Enter extra curricular activity marks: ";
        cin >> sportmarks;
    }
};

class totalmarks : public studymarks, public activitymarks {
    float total;                           // ✅ Fixed: renamed from totalmarks
public:
    void total_marks() {
        total = academicMarks + sportmarks; // ✅ Fixed: correct variable name
        cout << "Total Marks of student are: " << total;
    }
};

int main() {
    totalmarks t1;                         // ✅ Fixed: correct class name (lowercase)
    t1.getacademicmarks();
    t1.getsportmarks();
    t1.total_marks();
    return 0;
}