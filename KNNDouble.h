#ifndef KNNDOUBLE_H
#define KNNDOUBLE_H

#include <vector>
#include "NetworkDevice.h"

class KNNDouble {
private:
    int k;
public:
    KNNDouble();
    explicit KNNDouble(int k);

    int getK() const;

   
    std::vector<int> findNearestNeighbours(const std::vector<NetworkDevice>& trainData, const NetworkDevice& target) const;
};

#endif 
