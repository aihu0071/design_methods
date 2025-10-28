#ifndef  CASHSUPER_H
#define  CASHSUPER_H

class CashSuper {
public:
    virtual ~CashSuper() {}
    virtual double AlgorithmInterface(double money) = 0;
};

#endif  