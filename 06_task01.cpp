#include "06_ref01.hpp"

#include <cmath>
#include <iomanip>
#include <iostream>

const double PI = 3.14159265;

// --- Component ---
Component::Component(const std::string& lbl, double val)
    : label(lbl), value(val) {}

Component::~Component() {
    std::cout << "Component " << label << " removed.\n";
}

double Component::impedance(double /*f*/) const {
    return value * OHM_SCALE;
}

void Component::display(double f) const {
    std::cout << label << " (" << std::fixed << std::setprecision(3)
              << value << " " << unit() << ") | Impedance @ "
              << std::setprecision(0) << f << " Hz: "
              << std::fixed << std::setprecision(3)
              << impedance(f) << " ohm\n";
}

std::string Component::getLabel() const {
    return label;
}

double Component::getValue() const {
    return value;
}

// --- Resistor ---
Resistor::Resistor(const std::string& lbl, double ohms)
    : Component(lbl, ohms) {}

Resistor::~Resistor() {
    std::cout << "Resistor " << label << " cleanup.\n";
}

std::string Resistor::unit() const {
    return "ohm";
}

// --- Capacitor ---
Capacitor::Capacitor(const std::string& lbl, double uF)
    : Component(lbl, uF) {}

Capacitor::~Capacitor() {
    std::cout << "Capacitor " << label << " cleanup.\n";
}

std::string Capacitor::unit() const {
    return "uF";
}

double Capacitor::impedance(double f) const {
    if (f <= 0.0) {
        return 0.0;
    }
    const double cap_F = value * CAPACITANCE_SCALE;
    const double omega = 2.0 * PI * f;
    return 1.0 / (omega * cap_F);
}

// --- Inductor ---
Inductor::Inductor(const std::string& lbl, double mH)
    : Component(lbl, mH) {}

Inductor::~Inductor() {
    std::cout << "Inductor " << label << " cleanup.\n";
}

std::string Inductor::unit() const {
    return "mH";
}

double Inductor::impedance(double f) const {
    if (f < 0.0) {
        return 0.0;
    }
    const double ind_H = value * INDUCTANCE_SCALE;
    const double omega = 2.0 * PI * f;
    return omega * ind_H;
}

int main() {
    // Line 1 reserved for student name & matric number as required by output format
    std::cout << "Name: Anas Fairus bin Mohamad Arshad | Matric No: 22303498\n";

    constexpr double Frequency = 1000.0;
    constexpr int count = 3;

    Component* bench[count] = {
        new Resistor("R1", 220.0),
        new Capacitor("C1", 4.7),
        new Inductor("L1", 10.0)
    };

    for (int i = 0; i < count; ++i) {
        bench[i]->display(Frequency);
    }

    for (int i = 0; i < count; ++i) {
        delete bench[i];
        bench[i] = nullptr;
    }

    return 0;
}
