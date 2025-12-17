#include "NetworkDevice.h"

#ifndef SWITCH_H
#define SWITCH_H
class Switch : public NetworkDevice
{
  private : 
   int portcount;
  public :
   Switch();
   Switch(const std::string& hostname, 
      const std::string& ipAddress, 
      const std::string& location, 
      const std::string& vendor, 
      const std::string& osVersion, 
      int year, 
      double powerConsumption, 
      bool isCritical, 
      int portcount);
    Switch(const Switch& o);
    int getPortcount() const;
    void printInfo() const override;
  };

  #endif