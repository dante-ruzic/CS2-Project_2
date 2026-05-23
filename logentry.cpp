//
//
// File:        logentry.cpp  
//       
// Version:     1.0
// Date:        
// Author:      
//
// Description: Class implementation for a log entry.
//
//
 
#include "string.hpp"
#include "logentry.hpp"
#include <iostream>
#include <vector>

// REQUIRES: ?
// ENSURES: ?
LogEntry::LogEntry(const String& line) 
{
    //Use split to create LogEntry
    std::vector<String> parts = line.split(' ');

    if (parts.size() == 10)
    {
        host = parts[0];
        String dtString = parts[3].substr(1, parts[3].length() - 1);
        std::vector<String> dtParts = dtString.split(':');
        if (dtParts.size() == 4)
        {
            std::vector<String> dateParts = dtParts[0].split('/');
            if (dateParts.size() == 3)
                date.setDate(dateParts[0], dateParts[1], dateParts[2]);
            time.setTime(dtParts[1], dtParts[2], dtParts[3]);
        }
        String y = parts[5].substr(1, parts[5].length()-1);
        request = y + String(" ") + parts[6];
        status = parts[8];
        if (parts[9] == String("-"))
            number_of_bytes = 0;
        else
            {
                int by =0;
                for (int i=0; i<parts[9].length(); i++)
                    if (parts[9][i] >= '0' && parts[9][i] <= '9')
                        by = by*10 + (parts[9][i] - '0');
                number_of_bytes = by;
            }
        
    }
    else
    {
        host = String("");
        number_of_bytes = 0;
    }
}

// REQUIRES:
// ENSURES:
std::vector<LogEntry> parse(std::istream& in) 
{
    std::vector<LogEntry> result;
    char x[500];
    while (in.getline(x, 500)) 
    {
        String line(x);
        if (line.length() > 0) 
        {
            LogEntry entry(line);
            if (entry.get_host().length() > 0) 
                result.push_back(entry);
        }
    }
    return result;
}

// REQUIRES:
// ENSURES:
void output_all(std::ostream& out, const std::vector<LogEntry>& x) 
{
    for (const LogEntry& entry : x)
        out << entry << std::endl;
}

// REQUIRES:
// ENSURES:
void by_host(std::ostream& out, const std::vector<LogEntry>& x) 
{
    for (const LogEntry& entry : x)
        out << entry.get_host() << std::endl;
}

// REQUIRES:
// ENSURES:
int byte_count(const std::vector<LogEntry>& x) 
{
    int result = 0;
    for (const LogEntry& entry : x)
        result += entry.get_bytes();
    return result;
}

Date::Date(String d) 
{
    this->day = d;
}
Date::Date(String d, String m) 
{
    this->day = d;
    this->month = m;
}
Date::Date(String d, String m, String y) 
{
    this->day = d;
    this->month = m;
    this->year = y;
}
void Date::setDate(String d, String m, String y) 
{
    this->day = d;
    this->month = m;
    this->year = y;
}
String Date::toString() const 
{
    return day + "/" + month + "/" + year;
}
Time::Time(String h) 
{
    this->hour = h;
}
Time::Time(String h, String m) 
{
    this->hour = h;
    this->minute = m;
}
Time::Time(String h, String m, String s) 
{
    this->hour = h;
    this->minute = m;
    this->second = s;
}
void Time::setTime(String h, String m, String s) 
{
    this->hour = h;
    this->minute = m;
    this->second = s;
}
String Time::toString() const 
{
    return hour + ":" + minute + ":" + second;
}
String LogEntry::get_host() const 
{
    return host;
}
int LogEntry::get_bytes() const 
{
    return number_of_bytes;
}

std::ostream& operator<<(std::ostream& out, const LogEntry& x)
{
    out << x.host << "|" << x.date.toString() << "|" << x.time.toString() << "|" << x.request << "|" << x.status << "|" << x.number_of_bytes;
    return out;
}