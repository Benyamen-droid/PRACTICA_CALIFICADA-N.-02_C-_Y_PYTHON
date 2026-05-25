#include <iostream>

class Time {
private:
    int hour;

public:
    // Constructor utilizando lista de inicialización
    Time(int h) : hour(h) {}

    // Método constante para lectura (getter)
    int getHour() const { 
        return hour; 
    }

    // Método modificador (setter)
    void setHour(int h) { 
        hour = h; 
    }
};

int main() {
    // Objeto constante
    const Time sunset(18);
    
    // Imprimimos el valor para verificar el funcionamiento
    std::cout << "La hora del sunset es: " << sunset.getHour() << std::endl;
    
    return 0;
}