#include "Router.h"
#include <iostream>

Router::Router()
  : NetworkDevice(), routingTableSize(0) {}

Router::Router(const std::string& hostname,
               const std::string& ipAddress,
               const std::string& location,
               const std::string& vendor,
               const std::string& osVersion,
               int year,
               double powerConsumption,
               bool isCritical,
               int routingTableSize)
  : NetworkDevice(hostname, ipAddress, location, vendor, osVersion, year, powerConsumption, isCritical), routingTableSize(routingTableSize) {}

Router::Router(const Router& o)
  : NetworkDevice(o), routingTableSize(o.routingTableSize) {}

int Router::getRoutingTableSize() const { return routingTableSize; }

void Router::printInfo() const {
  std::cout << "Network device of type Router :\n";
  std::cout << "Hostname : " << getHostname() << "\n";
  std::cout << "IP address : " << getIpAddress() << "\n";
  std::cout << "Location : " << getLocation() << "\n";
  std::cout << "Vendor : " << getVendor() << "\n";
  std::cout << "OS version : " << getOsVersion() << "\n";
  std::cout << "Installed in : " << getYear() << "\n";
  std::cout << (getIsCritical() ? "This device is critical\n" : "This device is not critical\n");
  std::cout << "Power consumption : " << getPowerConsumption() << "\n";
  std::cout << "Routing table size : " << routingTableSize << "\n";
}
