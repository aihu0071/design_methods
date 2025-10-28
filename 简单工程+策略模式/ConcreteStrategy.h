#ifndef  CONCRETESTRATEGY_H
#define  CONCRETESTRATEGY_H


#include <iostream>
#include <string>
#include "CashSuper.h"


class CashNormal : public CashSuper {
    public:
    double AlgorithmInterface(double money) override {
        return money;
    }
};

class CashRebate : public CashSuper {
    public:
    CashRebate(std::string rebate) : m_rebate(std::stod(rebate)) {}
    double AlgorithmInterface(double money) override {
        return money * m_rebate;
    }
    private:
    double m_rebate = 1.0;
};


class CashReturn : public CashSuper {
    public:
    CashReturn(std::string condition, std::string ret) 
        : m_condition(std::stod(condition)), m_return(std::stod(ret)) {}
    double AlgorithmInterface(double money) override {
        double result = money;
        if (money >= m_condition) {
            result = money - static_cast<int>(money / m_condition) * m_return;
        }
        return result;
    }
    private:
    double m_condition = 0.0;
    double m_return = 0.0;
};

#endif