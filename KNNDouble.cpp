#include "KNNDouble.h"
#include <cmath>
#include <algorithm>

KNNDouble::KNNDouble() : k(3) {}
KNNDouble::KNNDouble(int k) : k(k) {}

int KNNDouble::getK() const { return k; }

std::vector<int> KNNDouble::findNearestNeighbours(const std::vector<NetworkDevice>& trainData, const NetworkDevice& target) const {
    std::vector<std::pair<double,int>> distIdx;
    distIdx.reserve(trainData.size());

    double tp = target.getPowerConsumption();
    double ty = static_cast<double>(target.getYear());

    for (size_t i = 0; i < trainData.size(); ++i) {
        double p = trainData[i].getPowerConsumption();
        double y = static_cast<double>(trainData[i].getYear());
        double dp = p - tp;
        double dy = y - ty;
        double dist = std::sqrt(dp*dp + dy*dy); 
        distIdx.emplace_back(dist, static_cast<int>(i));
    }

    std::sort(distIdx.begin(), distIdx.end(), [](const auto& a, const auto& b){ return a.first < b.first; });

    int n = std::min(static_cast<int>(distIdx.size()), k);
    std::vector<int> result;
    result.reserve(n);
    for (int i = 0; i < n; ++i) result.push_back(distIdx[i].second);
    return result;
}
