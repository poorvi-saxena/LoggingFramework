#include <mutex>
#include <vector>
#include <string>
#include "Log.cpp"
#include "LogOutput.cpp"

enum LogLevel {
 DEBUG,
 INFO,
 WARNING,
 ERROR,
 FATAL
};

class LoggingSystem {
 public:
 mutex mtx;
 vector<LogOutput*> outputs;

 void addOutput(LogOutput* op) {
 outputs.push_back(op);
 }

 void log(LogLevel level, string msg) {
 lock_guard<mutex> guard(mtx);
 Log* newlog = new Log(level, msg);
 for(auto output:outputs){
 output->writeMessage(newlog);
 }
 mtx.unlock();
 }

 void worker(LoggingSystem* logger, int id) {
 // test concurrency
 for(int i=0; i<5; i++) {
 logger->log(INFO, "Thread"+to_string(id)+"message"+to_string(i));
 }
 }
};