#include "Logger.h"
#include "SmartThermostat.h"
#include <chrono>


void Logger::logDevice(std::shared_ptr<Device> dev){
    
    auto smartTherm = std::dynamic_pointer_cast<SmartThermostat>(dev);

    if(smartTherm){
        std::thread t([smartTherm](int time){
        std::boolalpha;
        std::cout<<"Report for device "<<smartTherm->getName()<<std::endl;
        std::cout<<"Current temperature: " << smartTherm->getTemp()<<std::endl;
        std::cout <<"Heating: " << smartTherm->heatingState() << std::endl;

        std::this_thread::sleep_for(std::chrono::seconds(time));

        },cycleTime);
        t.detach();
    }
    else {
        std::cout<<"Cast not ok"<<std::endl;
    }


}