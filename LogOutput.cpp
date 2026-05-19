#include "Log.cpp"
using namespace std;

class LogOutput {
 public:
 virtual void writeMessage(Log* log)=0;
};

class ConsoleOutput : public LogOutput {
 void writeMessage(Log* logData) override {
 std::cout<<"From Console :- "<<logData->getLevelString()<<" "<<logData->getMessage()<<" "<<logData->getTimeStamp();
 }
};

class FileOutput : public LogOutput {
 void writeMessage(Log* logData) override {
 std::cout<<"From File :- "<<logData->getLevelString()<<" "<<logData->getMessage()<<" "<<logData->getTimeStamp();
 }
};

class DatabaseOutput : public LogOutput {
 void writeMessage(Log* logData) override {
 std::cout<<"From Database :- "<<logData->getLevelString()<<" "<<logData->getMessage()<<" "<<logData->getTimeStamp();
 }
};