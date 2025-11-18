#ifndef FLOW_H
#define FLOW_H

#include "system.h"
#include <string>
#include <iostream>

class Flow {
protected:
    System *origin;
    System *target;

public:

    Flow();
    virtual ~Flow();

    Flow(const Flow& other);
    Flow& operator=(const Flow& other);

    void setOrigin(System *s);
    void setTarget(System *s);

    System *getOrigin() const;
    System *getTarget() const;

    virtual double equation() = 0;
};

#endif // FLOW_H