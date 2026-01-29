#pragma once

#include "Device.h"

class Sensor : virtual public Device{

    public:

        Sensor(){std::cout<<"Sensor constructor called."<<std::endl;}
        virtual void readData() = 0;
        virtual ~Sensor(){
            std::cout<<"Sensor destructor called." << std::endl;
        };

};