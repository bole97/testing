#pragma once

#include "Actuator.h"
#include "Sensor.h"
#include "Logger.h"

class SmartThermostat : public Sensor, public Actuator, public std::enable_shared_from_this<SmartThermostat>{

    int temperature;
    bool heating;

    public:

        SmartThermostat(std::string name, int id) : Device(name,id){
            std::cout<<"Smart thermostat constructor called, device name is: "<<getName()<<" and ID = "<<getID()<<std::endl;
        };
        void readData() override;
        void runCommand() override;
        void sendReport(Logger& logger);

        int getTemp(){return temperature;}

        bool heatingState(){return heating;}

        ~SmartThermostat(){
            std::cout<<"Smart thermostat destructor called."<<std::endl;
        }
};