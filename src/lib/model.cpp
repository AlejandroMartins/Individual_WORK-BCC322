#include "model.h"
#include <iostream>
using namespace std;

Model::Model() {}

Model::~Model() {
    systems.clear();
    flows.clear();
}

Model::Model(const Model& other) {
    this->systems = other.systems;
    this->flows = other.flows;
}

Model& Model::operator=(const Model& other) {
    if (this == &other) {
        return *this;
    }
    
    this->systems = other.systems;
    this->flows = other.flows;
    
    return *this;
}

void Model::add(System *s) {
    systems.push_back(s);
}

void Model::add(Flow *f) {
    flows.push_back(f);
}

void Model::runSimulation() {
    runSimulation(0, 100);
}

void Model::runSimulation(int startTime, int endTime) {
   
    for (int time = startTime; time < endTime; ++time) {

        vector<double> flowValues;
        for (Flow *f : flows) {
            flowValues.push_back(f->equation());
        }

        for (size_t i = 0; i < flows.size(); ++i) {
            Flow *f = flows[i];
            double value = flowValues[i];

            if (f->getOrigin() != nullptr) {
                double valueOrigin = f->getOrigin()->getValue();
                f->getOrigin()->setValue(valueOrigin - value);
            }

            if (f->getTarget() != nullptr) {
                double valueTarget = f->getTarget()->getValue();
                f->getTarget()->setValue(valueTarget + value);
            }
        }
    }
}