#include <iostream>
#include <string>

class Fecha {
    int d, m, a;
public:
    Fecha(int d, int m, int a) : d(d), m(m), a(a) { std::cout << "Fecha creada\n"; }
};

class Empleado {
    std::string nombre;
    Fecha fechaNacimiento;
    Fecha fechaContratacion;
public:
    Empleado(std::string n, int d1, int m1, int a1, int d2, int m2, int a2)
        : nombre(n), fechaNacimiento(d1, m1, a1), fechaContratacion(d2, m2, a2) {
        std::cout << "Empleado creado\n";
    }
};