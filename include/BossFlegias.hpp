#pragma once
#include "Boss.hpp"

class BossFlegias : public Boss{
    public:
        BossFlegias(const std::string& name, const std::vector<Attack>& attack,const Stats& stats, const double phase2Constant, std::mt19937::result_type seed);
        
        double damageDealt(double damage) const override;
        double damageReceived(double damage) const override;

};

