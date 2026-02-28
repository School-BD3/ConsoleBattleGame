#ifndef ICEDAMAGE_H
#define ICEDAMAGE_H

#include "DamageType.h"

class IceDamage : public DamageType {
public:
    int apply(int base) override;
};

#endif