#include <string>
#ifndef NETWORKDEVICE_H
#define NETWORKDEVICE_H

class NetworkDevice {
private:
  std::string hostname;
  std::string ipAddress;
  std::string location;
  std::string vendor;
  std::string osVersion;
  int year;
  double powerConsumption;
  bool isCritical;
public:
  NetworkDevice();
  NetworkDevice(const std::string& hostname, const std::string& ipAddress, const std::string& location, const std::string& vendor, const std::string& osVersion, int year, double powerConsumption, bool isCritical);
  NetworkDevice(const NetworkDevice& o);
  NetworkDevice(const NetworkDevice& o);

  std::string getHostname() const { return hostname; }
  std::string getIpAddress() const { return ipAddress; }
  std::string getLocation() const { return location; }
  std::string getVendor() const { return vendor; }
  std::string getOsVersion() const { return osVersion; }
  int getYear() const { return year; }
  double getPowerConsumption() const { return powerConsumption; }
  bool getIsCritical() const { return isCritical; }
  
  void setHostname(const std::string& hostname);
  void setIpAddress(const std::string& ipAddress);
  void setLocation(const std::string& location);
  void setVendor(const std::string& vendor);
  void setOsVersion(const std::string& osVersion);
  void setYear(int year);
  void setPowerConsumption(double powerConsumption);
  void setIsCritical(bool isCritical);
  void ping() const;
  virtual void printInfo() const;

};

#endif 