#pragma once
#include "Device.h"

class Actuator : virtual public Device{

    public:

        Actuator(){std::cout<<"Actuator constructor called."<<std::endl;}
        virtual void runCommand() = 0;
        virtual ~Actuator(){
            std::cout<<"Actuator destructor called."<<std::endl;
        };

};