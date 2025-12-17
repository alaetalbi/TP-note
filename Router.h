#include "NetworkDevice.h"

#ifndef ROUTER_H
#define ROUTER_H

class Router : public NetworkDevice {
  private :
    int routingTableSize;
  public :
  Router();

  Router(const std::string& hostname,
         const std::string& ipAddress,
         const std::string& location,
         const std::string& vendor,
         const std::string& osVersion,
         int year,
         double powerConsumption,
         bool isCritical,
         int routingTableSize);

  Router(const Router& o);

  int getRoutingTableSize() const;
  void printInfo() const override;

};

#endif