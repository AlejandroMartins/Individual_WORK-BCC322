#include "system.h"

System::System() : value(0.0) {}

System::System(double initialValue) : value(initialValue) {}

System::~System() {}

System::System(const System& other) {
    this->value = other.value;
}

System& System::operator=(const System& other) {
    if (this == &other) {
        return *this;
    }
    this->value = other.value;
    return *this;
}

double System::getValue() const {
    return value;
}

void System::setValue(double v) {
    value = v;
}