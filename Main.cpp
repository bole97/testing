#include "SmartThermostat.h"
#include <memory>

// int main(){
    
//     std::shared_ptr<SmartThermostat> s1 = std::make_shared<SmartThermostat>("SmartThermostat1",1);

//     s1->readData();
//     s1->runCommand();

//     Logger log1(5);

//     s1->sendReport(log1);
    

//     std::this_thread::sleep_for(std::chrono::seconds(10));

//     return 0;
// }

int main() {
    {
        Logger log1(5);
        auto s1 = std::make_shared<SmartThermostat>("Termostat_1", 101);
        s1->readData();
        s1->runCommand();
        s1->sendReport(log1);
        std::cout << "Main: Izvestaj poslat loggeru." << std::endl;
    } // Ovde s1 i log1 prestaju da postoje u main-u

    std::cout << "Main: Cekam 7 sekundi da vidim asinhroni ispis..." << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(7)); 
    
    std::cout << "Main: Kraj programa." << std::endl;
    return 0;
}