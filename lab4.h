#ifndef LAB4_H
#define LAB4_H

#include <iostream>

class Time {
  public:
    Time();
    Time(short hours, short minutes);
    Time(const Time& other);

    short GetHours() const;
    short GetMinutes() const;

    Time MinusMinutes(unsigned int minutes) const;

    Time operator-() const;
    Time& operator--();

    operator short int() const;
    explicit operator bool() const;

    friend bool operator==(const Time& left, const Time& right);
    friend bool operator!=(const Time& left, const Time& right);    

    friend std::ostream& operator<<(std::ostream& os, const Time& t);

  private:
    short hours_;
    short minutes_;
};

#endif // LAB4_H