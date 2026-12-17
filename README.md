In AC circuit analysis (sinusoidal waveform);

>> ω [rad/s] = 2πf << angular frequency <<

since:

//LineBreak

>> X{L} = ωL = 2πfL <<

Taking derivative with respect to frequency [f], with constant of [π] and [L]

>> dX{L} / df = 2πL > 0 <<

Since the derivative is positive, X{L} increased linearly with frequency [f] (doubling [f] doubles [X{L}])

//LineBreak

>> X{C} = 1/ωC = 1/(2πfC) <<

Taking derivative with respect to frequency [f], with constant of [π] and [C]

>> dX{C} / df = -1/(2π(f^2)C) < 0 <<

Since the derivative is negative, X{C} decreased with frequency [f] increased (doubling [f] halves X{C})

>> X{L}*X{C} = (2πfL)(1/(2πfC)) = L/C <<

Since [L/C] is independent from [f] and [π] (refered as constant, [2πf]), any change in frequency [f], redirect [X{L}] and [X{C}] in the opposite proportions while keeping their product constant.

In single series RLC branch, total complex impedance; 

>> Z = R + j(X{L} - X{C}) <<

- Real part (Re) : Resistance R is frequency-independent (Re{Z} = [R])
- Imaginary part (Im) : Both [X{L}] & [X{C}] is frequency-dependent reactive part (Im{Z} = X{L} - X{C}), opposing each by 180° ([+jX{L}] vs [-jX{C}])

===== OVERRIDES =====

Why does this matter?

Since Resistor [R] are not linked by any proportion by frequency (working as a constant in this case), the number stay the same even with different recall of unit scaling.

>> Z_Resistor = R (Ohms) <<

Capacitor [C] & Inductor [L] is proportionally (directly or inversely) linked together by frequency, so new impedances calculation is introduced, which is the Imaginary(Im) part of the solution.

>> Z_Reactance = j(X{L} - jX{C}) (Ohms) <<
