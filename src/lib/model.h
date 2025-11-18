#ifndef MODEL_H
#define MODEL_H

#include <vector>
#include "system.h"
#include "flow.h"
using namespace std;

class Model {
private:
    vector<System *> systems;
    vector<Flow *> flows;

public:
    Model();
    virtual ~Model();

    Model(const Model& other);
    Model& operator=(const Model& other);

    void add(System *s);
    void add(Flow *f);

    void runSimulation();
    void runSimulation(int startTime, int endTime);
};

#endif // MODEL_H