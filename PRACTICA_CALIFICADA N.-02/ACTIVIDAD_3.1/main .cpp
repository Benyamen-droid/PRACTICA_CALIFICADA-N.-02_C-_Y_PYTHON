#include <iostream>

class Time {
private:
    int hour;

public:
    // Constructor utilizando lista de inicialización
    Time(int h) : hour(h) {}

    // Método 'const' para poder ser llamado por objetos constantes
    int getHour() const { 
        return hour; 
    }

    void setHour(int h) { 
        hour = h; 
    }
};

int main() {
    const Time sunset(18);
    
    // Mostramos el valor en consola para comprobar que funciona
    std::cout << "La hora del sunset es: " << sunset.getHour() << std::endl;
    
    return 0;
}