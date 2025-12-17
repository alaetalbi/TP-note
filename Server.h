#include "NetworkDevice.h"
#ifndef SERVER_H
#define SERVER_H

class Server : public NetworkDevice
{
  private : 
    int cpuCores;
  public :
    Server();
    Server(const std::string& hostname, 
      const std::string& ipAddress, 
      const std::string& location, 
      const std::string& vendor, 
      const std::string& osVersion, 
      int year, 
      double powerConsumption, 
      bool isCritical, 
      int cpuCores);
    Server(const Server& o);

    int getCpuCores() const;
    void printInfo() const override;
};
#endif