#ifndef CASHFACTORY_H
#define CASHFACTORY_H

#include "CashSuper.h"
#include "ConcreteStrategy.h"
#include <string>

class CashFactory {
    // static CashSuper* createCashAccept(const std::string& type) {
    //     CashSuper* cs = nullptr;
    //     if (type == "正常收费") {
    //         cs = new CashNormal();
    //     } else if (type.find("打") != std::string::npos) {
    //         std::string rebate = type.substr(1, type.size() - 2);
    //         cs = new CashRebate(rebate);
    //     } else if (type.find("满") != std::string::npos) {
    //         size_t pos1 = type.find("满");
    //         size_t pos2 = type.find("返");
    //         std::string condition = type.substr(pos1 + 3, pos2 - (pos1 + 3));
    //         std::string ret = type.substr(pos2 + 3);
    //         cs = new CashReturn(condition, ret);
    //     }
    //     return cs;
    // }
    CashSuper* cs = nullptr;
    public:
    CashFactory(std::string type) {
        if (type == "正常收费") {
            cs = new CashNormal();
        } else if (type.find("打") != std::string::npos) {
            std::string rebate = type.substr(1, type.size() - 2);
            cs = new CashRebate(rebate);
        } else if (type.find("满") != std::string::npos) {
            size_t pos1 = type.find("满");
            size_t pos2 = type.find("返");
            std::string condition = type.substr(pos1 + 3, pos2 - (pos1 + 3));
            std::string ret = type.substr(pos2 + 3);
            cs = new CashReturn(condition, ret);
        }
    }
    double getResult(double money) {
        return cs->AlgorithmInterface(money);
    }
};


#endif