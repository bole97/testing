#pragma once

#include <string>
#include <iostream>


class Device{
  
    std::string name;
    int id;

    public:
        Device(std::string pName, int pId);
        
        std::string getName() {return name;}

        int getID() {return id;}

        virtual ~Device();

};