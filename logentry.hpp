//
// File:        logentry.hpp
//
// Version:     1.0
// Date:
// Author:
//
// Description: Class definition for a log entry.
//
//
//
 
#ifndef CS_LOGENTRY_H_
#define CS_LOGENTRY_H_

#include "string.hpp"
#include <iostream>
#include <vector>

//
class Date {
public:
            Date() {};
            Date(String);
            Date(String, String);
            Date(String, String, String);
            void setDate (String, String, String);
            String toString() const;
private:
    String  day, month, year;
};

//
class Time {
  public:
            Time() {};
            Time(String);
            Time(String, String);
            Time(String, String, String);
            void setTime (String, String, String);
            String toString() const;
  private:
    String  hour, minute, second;
};


// A single log entry
class LogEntry {
public:
            LogEntry() {};
            LogEntry(const String&);
    friend  std::ostream& operator<<(std::ostream&, const LogEntry&);
    String get_host() const;
    int get_bytes() const;

private:
    String  host;
    Date    date;
    Time    time;
    String  request;
    String  status;
    int     number_of_bytes;
};


//
// Free functions
//

std::vector<LogEntry>   parse       (std::istream&);
void                    output_all  (std::ostream&, const std::vector<LogEntry>&);
void                    by_host     (std::ostream&, const std::vector<LogEntry>&);
int                     byte_count  (const std::vector<LogEntry>&);

#endif
