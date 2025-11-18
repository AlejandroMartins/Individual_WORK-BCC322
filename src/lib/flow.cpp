#include "flow.h"

Flow::Flow() : origin(nullptr), target(nullptr) {}

Flow::~Flow() {}

Flow::Flow(const Flow& other) {
    this->origin = other.origin;
    this->target = other.target;
}

Flow& Flow::operator=(const Flow& other) {
    if (this == &other) {
        return *this;
    }
    this->origin = other.origin;
    this->target = other.target;
    return *this;
}

void Flow::setOrigin(System *s) {
    origin = s;
}

void Flow::setTarget(System *s) {
    target = s;
}

System *Flow::getOrigin() const {
    return origin;
}

System *Flow::getTarget() const {
    return target;
}