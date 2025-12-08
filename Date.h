#ifndef UNIVERSITY_DATE_H
#define UNIVERSITY_DATE_H


enum ErrorType {
    MonthError, DayError
};

enum DAYS {
    BEGIN_DAY = 1, END_DAY_28 = 28, END_DAY_30 = 30, END_DAY_31 = 31
};

class Date {
private:
    unsigned int _day;
    unsigned int _month;
    int _year;

    void check_day(int day, int end) {
        if (day > end || day < DAYS::BEGIN_DAY) {
            throw ErrorType::DayError;
        }
    }

public:
    Date(unsigned int day, unsigned int month, unsigned int year) {
        if (month > 12 || month < 1) {
            throw ErrorType::MonthError;
        }

        switch (month) {
            case 1:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 2:
                check_day(day, DAYS::END_DAY_28);
                break;
            case 3:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 4:
                check_day(day, DAYS::END_DAY_30);
                break;
            case 5:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 6:
                check_day(day, DAYS::END_DAY_30);
                break;
            case 7:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 8:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 9:
                check_day(day, DAYS::END_DAY_30);
                break;
            case 10:
                check_day(day, DAYS::END_DAY_31);
                break;
            case 11:
                check_day(day, DAYS::END_DAY_30);
                break;
            case 12:
                check_day(day, DAYS::END_DAY_31);
                break;
        }

        _day = day;
        _month = month;
        _year = year;
    }
    Date(const Date& date) {
        _day = date._day;
        _month = date._month;
        _year = date._year;
    }
    ~Date() {} = default;
    int get_day() {
        return _day;
    }

    int get_month() {
        return _month;
    }

    int get_year() {
        return _year;
    }
};

#endif //UNIVERSITY_DATE_H
