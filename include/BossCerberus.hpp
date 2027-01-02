#pragma once

#include "Boss.hpp"

class BossCerberus : public Boss{
    public:
        BossCerberus(const std::string& name, const std::vector<Attack>&  attacks, const Stats& stats, double phase2Constant, std::mt19937::result_type seed, double healQ);

        void onHit() override;
    private:
        double healQ; //healQuantity
};