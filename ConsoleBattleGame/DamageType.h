#ifndef DAMAGETYPE_H
#define DAMAGETYPE_H

class DamageType {
public:
    virtual int apply(int base) = 0;
};

#endif