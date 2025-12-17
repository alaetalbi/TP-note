#ifndef NETWORKINFRASTRUCTURE_H
#define NETWORKINFRASTRUCTURE_H

#include <string>
#include <vector>
#include "NetworkDevice.h"

class NetworkInfrastructure {
private:
    std::string name;
    static int MAX_DEVICES;
    std::vector<NetworkDevice*> devices;
public:
    NetworkInfrastructure(const std::string& name);
    bool addDevice(const NetworkDevice& device);
    void removeDevicebyHostname(const std::string& hostname);
    void averagePowerConsumptionByType() const;
    void listDevices() const;
    ~NetworkInfrastructure();
};

#endif
