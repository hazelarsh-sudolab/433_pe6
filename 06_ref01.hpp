#ifndef REF06_01_HPP
#define REF06_01_HPP

#include <string>

// Centralized metric scaling factors (relative to base SI units: ohm, F, H)
constexpr double OHM_SCALE   = 1.0;    // ohm -> ohm
constexpr double CAPACITANCE_SCALE    = 1e-6;   // uF  -> F
constexpr double INDUCTANCE_SCALE    = 1e-3;   // mH  -> H
constexpr double DEFAULT_F   = 1000.0; // Default evaluation frequency in Hz

// Shared mathematical constant declared here, defined once in 06_task01.cpp
extern const double PI;

class Component {
protected:
    std::string label;
    double value;

public:
    Component(const std::string& lbl, double val);
    virtual ~Component();

    virtual std::string unit() const = 0;
    virtual double impedance(double f) const;
    virtual void display(double f = DEFAULT_F) const;

    std::string getLabel() const;
    double getValue() const;
};

class Resistor : public Component {
public:
    Resistor(const std::string& lbl, double ohms);
    ~Resistor() override;

    std::string unit() const override;
    // Intentionally omits impedance(double f) override: resistance is frequency-independent
    // and reuses Component::impedance(f) returning `value` directly.
};

class Capacitor : public Component {
public:
    Capacitor(const std::string& lbl, double uF);
    ~Capacitor() override;

    std::string unit() const override;
    double impedance(double f) const override; // X_C = 1 / (2 * pi * f * C_farads)
};

class Inductor : public Component {
public:
    Inductor(const std::string& lbl, double mH);
    ~Inductor() override;

    std::string unit() const override;
    double impedance(double f) const override; // X_L = 2 * pi * f * L_henries
};

#endif // REF06_01_HPP
