#include "Device.h"


    Device::Device(std::string pName, int pId) : name(pName),id(pId){
        std::cout<<"Device "<< name <<" created successfully." << std::endl;
    };
    
    Device::~Device() {
        std::cout<<"Device "<< name <<" deleted successfully." << std::endl;
    };

