#include "lab4.h"

#include <iomanip>


Time::Time() : hours_(0), minutes_(0) {}

Time::Time(short hours, short minutes) : hours_(hours), minutes_(minutes) {
  if (minutes_ >= 60) {
    hours_ += minutes_ / 60;
    minutes_ %= 60;
  }
  if (hours_ >= 24) {
    hours_ %= 24;
  }
  if (hours_ < 0 || minutes_ < 0) {
    hours_ = 0;
    minutes_ = 0;
  }
}

Time::Time(const Time& other)
    : hours_(other.hours_), minutes_(other.minutes_) {}

short Time::GetHours() const { return hours_; }
short Time::GetMinutes() const { return minutes_; }

Time Time::MinusMinutes(unsigned int minutes) const {
  int total = hours_ * 60 + minutes_ - static_cast<int>(minutes);
  total %= 1440;
  if (total < 0) {
    total += 1440;
  }
  return Time(static_cast<short>(total / 60), static_cast<short>(total % 60));
}

Time Time::operator-() const {
  return Time(0, 0);
}

Time& Time::operator--() {
  minutes_ = 0;
  return *this;
}

Time::operator short int() const {
  return hours_;
}

Time::operator bool() const {
  return (hours_ != 0 || minutes_ != 0);
}

bool operator==(const Time& left, const Time& right) {
  return (left.hours_ == right.hours_ && left.minutes_ == right.minutes_);
}

bool operator!=(const Time& left, const Time& right) {
  return !(left == right);
}

std::ostream& operator<<(std::ostream& os, const Time& t) {
  os << std::setfill('0') << std::setw(2) << t.hours_ << ":" << std::setfill('0') << std::setw(2) << t.minutes_;
  return os;
}