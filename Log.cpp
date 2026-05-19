#include <string>
#include "LoggingSystem.cpp"

class Log {
 private:
 float timestamp;
 LogLevel loglevel;
 string message;

 public:
 Log(LogLevel loglevel, string msg) {
 this.loglevel = loglevel;
 this.message = msg;
 }

 string getLevelString() {
 return to_string(loglevel);
 }

 string getTimeStamp() {
 return to_string(timestamp);
 }

 string getMessage() {
 return message;
 }
};