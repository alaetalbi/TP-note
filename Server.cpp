#include "Server.h"
#include <iostream>

Server::Server()
  : NetworkDevice(), cpuCores(0) {}

Server::Server(const std::string& hostname,
               const std::string& ipAddress,
               const std::string& location,
               const std::string& vendor,
               const std::string& osVersion,
               int year,
               double powerConsumption,
               bool isCritical,
               int cpuCores)
  : NetworkDevice(hostname, ipAddress, location, vendor, osVersion, year, powerConsumption, isCritical), cpuCores(cpuCores) {}

Server::Server(const Server& o)
  : NetworkDevice(o), cpuCores(o.cpuCores) {}

int Server::getCpuCores() const { return cpuCores; }

void Server::printInfo() const {
  std::cout << "Network device of type Server :\n";
  std::cout << "Hostname : " << getHostname() << "\n";
  std::cout << "IP address : " << getIpAddress() << "\n";
  std::cout << "Location : " << getLocation() << "\n";
  std::cout << "Vendor : " << getVendor() << "\n";
  std::cout << "OS version : " << getOsVersion() << "\n";
  std::cout << "Installed in : " << getYear() << "\n";
  std::cout << (getIsCritical() ? "This device is critical\n" : "This device is not critical\n");
  std::cout << "Power consumption : " << getPowerConsumption() << "\n";
  std::cout << "CPU cores : " << cpuCores << "\n";
}
