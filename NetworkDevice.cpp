#include "NetworkDevice.h"
#include <iostream>


NetworkDevice::NetworkDevice()
  : hostname(""), ipAddress(""), location(""), vendor(""), osVersion(""), year(0), powerConsumption(0.0), isCritical(false) {}

NetworkDevice::NetworkDevice(const std::string& hostname, const std::string& ipAddress, const std::string& location, const std::string& vendor, const std::string& osVersion, int year, double powerConsumption, bool isCritical)
  : hostname(hostname), 
  ipAddress(ipAddress), 
  location(location), 
  vendor(vendor), 
  osVersion(osVersion), 
  year(year), 
  powerConsumption(powerConsumption), 
  isCritical(isCritical) {}

NetworkDevice::NetworkDevice(const NetworkDevice& o)
  : hostname(o.hostname), 
  ipAddress(o.ipAddress), 
  location(o.location), 
  vendor(o.vendor), 
  osVersion(o.osVersion), 
  year(o.year),
  powerConsumption(o.powerConsumption), 
  isCritical(o.isCritical) {}

void NetworkDevice::ping() const {
  if (ipAddress.empty()) {
    std::cout << "Ping failed: no IP address set for device '" << hostname << "'.\n";
  } else {
    std::cout << "Pinging " << ipAddress << "... " << "Reply from " << ipAddress << ": time=1ms" << std::endl;
  }
}

void NetworkDevice::printInfo() const {
  std::cout << "Network device of unknown type :\n";
  std::cout << "Hostname : " << hostname << "\n";
  std::cout << "IP address : " << ipAddress << "\n";
  std::cout << "Location : " << location << "\n";
  std::cout << "Vendor : " << vendor << "\n";
  std::cout << "OS version : " << osVersion << "\n";
  std::cout << "Installed in : " << year << "\n";
  std::cout << (isCritical ? "This device is critical\n" : "This device is not critical\n");
  std::cout << "Power consumption : " << powerConsumption << "\n";
}

void NetworkDevice::setHostname(const std::string& hostname) { this->hostname = hostname; }
void NetworkDevice::setIpAddress(const std::string& ipAddress) { this->ipAddress = ipAddress; }
void NetworkDevice::setLocation(const std::string& location) { this->location = location; }
void NetworkDevice::setVendor(const std::string& vendor) { this->vendor = vendor; }
void NetworkDevice::setOsVersion(const std::string& osVersion) { this->osVersion = osVersion; }
void NetworkDevice::setYear(int year) { this->year = year; }
void NetworkDevice::setPowerConsumption(double powerConsumption) { this->powerConsumption = powerConsumption; }
void NetworkDevice::setIsCritical(bool isCritical) { this->isCritical = isCritical; }
