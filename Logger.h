#pragma once
#include <memory>
#include <iostream>
#include <thread>
#include "Device.h"

class Logger{

    private:
        int cycleTime;

    public:
        Logger(int pCycletime) : cycleTime(pCycletime){

            std::cout<<"Logger created with cycle time: "<< cycleTime << std::endl;
        }

        void logDevice(std::shared_ptr<Device> dev);
    

        ~Logger(){std::cout << "Logger destructor called"<<std::endl;}
};