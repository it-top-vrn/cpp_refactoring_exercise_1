#ifndef UNIVERSITY_STUDENT_H
#define UNIVERSITY_STUDENT_H
#include <string>
#include <vector>

#include "Person.h"
#include "Assessment.h"
using namespace std;

class Student : public Person {
private:
    string _faculty;
    string _group;
    vector<Assessment>* _assessments;

public:
    Student(const string& last_name, const string& first_name, Date* date_of_birth, Sex sex, const string& faculty,
            const string &group,
            const vector<Assessment> *assessments)
        : Person(last_name, first_name, date_of_birth, sex), _faculty(faculty), _group(group) {
        _assessments = new assessments;
    };

    Student(const Student &student) {
        _faculty = student._faculty;
        _group = student._group;
        _assessments = student._assessments;
    }


    ~Student() {
        delete _assessments;
        ~Person();
    }
    string get_faculty() const {
        return _faculty;
    }
    string get_group() const {
        return _group;
    }

    vector<Assessment>* get_assessments() const {
        return _assessments;
    }

};
#endif //UNIVERSITY_STUDENT_H
