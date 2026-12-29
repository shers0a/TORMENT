#include "BossFlegias.hpp"

BossFlegias::BossFlegias(const std::string& name, const std::vector<Attack>& attack, const Stats& stats, const double phase2Constant, std::mt19937::result_type seed) :
    Boss(name, attack, stats, phase2Constant, seed){}

double BossFlegias::damageDealt(double damage) const{
    return damage * 2;
}

double BossFlegias::damageReceived(double damage) const{
    return damage * 2;
}