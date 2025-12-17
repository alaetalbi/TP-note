#include "NetworkInfrastructure.h"
#include <algorithm>
#include <iostream>
#include "Server.h"


int NetworkInfrastructure::MAX_DEVICES = 1000;

NetworkInfrastructure::NetworkInfrastructure(const std::string& name)
		: name(name) {}

bool NetworkInfrastructure::addDevice(const NetworkDevice& device) {
		if ((int)devices.size() >= MAX_DEVICES) return false;
		for (auto d : devices) {
				if (d && d->getHostname() == device.getHostname()) return false;
		}
		NetworkDevice* copy = new NetworkDevice(device);
		devices.push_back(copy);
		std::sort(devices.begin(), devices.end(), [](const NetworkDevice* a, const NetworkDevice* b) {
				if (!a) return false;
				if (!b) return true;
				return a->getHostname() < b->getHostname();
		});
		return true;
}

void NetworkInfrastructure::removeDevicebyHostname(const std::string& hostname) {
		for (auto it = devices.begin(); it != devices.end(); ++it) {
				if (*it && (*it)->getHostname() == hostname) {
						delete *it;
						devices.erase(it);
						return;
				}
		}
}

void NetworkInfrastructure::listDevices() const {
		for (auto d : devices) {
				if (d) d->printInfo();
		}
}

void NetworkInfrastructure::averagePowerConsumptionByType() const {
		double sum = 0.0;
		int cnt = 0;
		for (auto d : devices) {
				if (!d) continue;
				sum += d->getPowerConsumption();
				++cnt;
		}
		if (cnt == 0) std::cout << "Average 0\n";
		else std::cout << "Average power consumption: " << std::fixed << std::setprecision(2) << (sum / cnt) << "\n";
}
		else if (dynamic_cast<Router*>(d.get())) { sumRouter += d->getPowerConsumption(); ++cntRouter; }
		else if (dynamic_cast<Switch*>(d.get())) { sumSwitch += d->getPowerConsumption(); ++cntSwitch; }
		else { sumUnknown += d->getPowerConsumption(); ++cntUnknown; }
	}

	auto printAvg = [&](const std::string& type, double sum, int cnt){
		if (cnt == 0) std::cout << type << " : no devices\n";
		else std::cout << type << " : " << std::fixed << std::setprecision(2) << (sum / cnt) << "\n";
	};

	printAvg("Server", sumServer, cntServer);
	printAvg("Router", sumRouter, cntRouter);
	printAvg("Switch", sumSwitch, cntSwitch);
	printAvg("Unknown", sumUnknown, cntUnknown);
	double sum = 0.0; int cnt = 0;
	for (const auto& d : devices) {
		if (d) { sum += d->getPowerConsumption(); ++cnt; }
	}
	if (cnt == 0) std::cout << "No devices\n";
	else std::cout << "Average power consumption: " << std::fixed << std::setprecision(2) << (sum / cnt) << "\n";
}