#ifndef UNIVERSITY_ASSESSMENT_H
#define UNIVERSITY_ASSESSMENT_H
#include <string>

#include "Teacher.h"
#include "Date.h"

using namespace std;

class Assessment {
private:
    Teacher *_teacher;
    string _subject;
    Date *_date;
    unsigned int _assessment;

public:
    Assessment(const Teacher* teacher, const string& subject, const Date* date,const unsigned int assessment)
        : _subject(subject), _assessment(assessment) {
        _teacher = new Teacher(teacher);
        _date = new Date(date);
    }

    Assessment(const Assessment &assessment) {
        _subject = assessment._subject;
        _assessment = assessment._assessment;
        _date = assessment._date;
        _teacher = assessment._teacher;
    }

    ~Assessment() {
        delete _teacher;
        delete _date;
    }

    string get_subject() const {
        return _subject;
    }

    unsigned int get_assessment() const {
        return _assessment;
    }

    Teacher get_teacher() const {
        return *_teacher;
    }

    Date get_date() const {
        return *_date;
    }
};

#endif //UNIVERSITY_ASSESSMENT_H
