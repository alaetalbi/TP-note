#include "Switch.h"
#include <iostream>

Switch::Switch()
  : NetworkDevice(), portcount(0) {}

Switch::Switch(const std::string& hostname,
               const std::string& ipAddress,
               const std::string& location,
               const std::string& vendor,
               const std::string& osVersion,
               int year,
               double powerConsumption,
               bool isCritical,
               int portcount)
  : NetworkDevice(hostname, ipAddress, location, vendor, osVersion, year, powerConsumption, isCritical), portcount(portcount) {}

Switch::Switch(const Switch& o)
  : NetworkDevice(o), portcount(o.portcount) {}

int Switch::getPortcount() const { return portcount; }

void Switch::printInfo() const {
  std::cout << "Network device of type Switch :\n";
  std::cout << "Hostname : " << getHostname() << "\n";
  std::cout << "IP address : " << getIpAddress() << "\n";
  std::cout << "Location : " << getLocation() << "\n";
  std::cout << "Vendor : " << getVendor() << "\n";
  std::cout << "OS version : " << getOsVersion() << "\n";
  std::cout << "Installed in : " << getYear() << "\n";
  std::cout << (getIsCritical() ? "This device is critical\n" : "This device is not critical\n");
  std::cout << "Power consumption : " << getPowerConsumption() << "\n";
  std::cout << "Port count : " << portcount << "\n";
}
