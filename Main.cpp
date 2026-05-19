#include <mutex>
#include <thread>
#include "LoggingSystem.cpp"

void main() {
 LoggingSystem logger;
 bool isFileEnabled=true;
 bool consoleEnabled=false;

 if(consoleEnabled) {
 logger.addOutput(new ConsoleOutput());
 }
 if(isFileEnabled) {
 logger.addOutput(new FileOutput());
 }

 logger.log(INFO, "Application Started");

 // Run multiple threads
 thread t1(&LoggingSystem::worker, &logger, 1);
 thread t2(&LoggingSystem::worker, &logger, 2);
 t1.join();
 t2.join();
};