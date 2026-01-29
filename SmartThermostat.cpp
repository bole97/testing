#include "SmartThermostat.h"
#include <cstdlib>
#include <ctime>

void SmartThermostat::readData(){

    srand(time(0));
    temperature = 15 + rand() % 11;
    std::cout<<"Temperature is "<<temperature<<" celsius"<<std::endl;
}

void SmartThermostat::runCommand(){
    
    if (temperature<20){
        std::cout<<"Smart thermostat is turning on heating."<<std::endl;
        heating = true;
    }
    else{
        std::cout<<"Smart thermostat is turning off heating."<<std::endl;
        heating = false;
    }
}

void SmartThermostat::sendReport(Logger& loger){

    loger.logDevice(shared_from_this());

    

}