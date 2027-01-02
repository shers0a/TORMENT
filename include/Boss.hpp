#pragma once

#include <string>
#include <vector>
#include "Attack.hpp"
#include "Stats.hpp"
#include <ostream>
#include <random>

class Boss{
    public:
        Boss(const std::string& name, const std::vector<Attack>&  attacks, const Stats& stats, double phase2Constant, std::mt19937::result_type seed);
        
        Boss(const Boss& _boss);

        Boss& operator=(const Boss& other);

        virtual ~Boss();

        friend std::ostream& operator<<(std::ostream& os, const Boss& boss);
        
        virtual double damageDealt(double damage) const;
        virtual double damageReceived(double damage) const;
        virtual void onHit();

        std::string getName() const;

        const Attack* chooseAttack();
        void update(double dt);
        bool isAlive() const; 
        void takeDamage(double x);
        int currentPhase() const;
    
    protected:
        void heal(double hp);

    private:
        std::string name;
        std::vector<Attack> attacks; //toate atacurile bossului
        Stats stats;
        std::mt19937 gen; //generator 
        double phase2Constant; // de lace procentaj incepe phase2 ul bossului
};