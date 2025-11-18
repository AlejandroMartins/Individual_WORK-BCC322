#ifndef SYSTEM_H
#define SYSTEM_H

#include <iostream>

class System {
private:
    double value;

public:
   
    System();
    System(double initialValue);
    virtual ~System();
    
    System(const System& other);
    System& operator=(const System& other);

    double getValue() const;
    void setValue(double v);
};

#endif // SYSTEM_H