#include "BossCerberus.hpp"

BossCerberus::BossCerberus(const std::string& name, const std::vector<Attack>&  attacks, const Stats& stats, double phase2Constant, std::mt19937::result_type seed, double healQ) :
   Boss(name, attacks, stats, phase2Constant, seed), healQ(healQ) {}

void BossCerberus::onHit(){
   this -> heal(healQ);
}