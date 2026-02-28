#ifndef FIREDAMAGE_H
#define FIREDAMAGE_H

#include "DamageType.h"

class FireDamage : public DamageType {
public:
    int apply(int base) override;
};

#endif