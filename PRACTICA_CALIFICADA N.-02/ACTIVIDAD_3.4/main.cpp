#include <iostream>

class Time {
private:
    int h = 0, m = 0, s = 0;

public:
    // Métodos encadenables
    Time& setHora(int h) { 
        this->h = h; 
        return *this; 
    }
    
    Time& setMinuto(int m) { 
        this->m = m; 
        return *this; 
    }
    
    Time& setSegundo(int s) { 
        this->s = s; 
        return *this; 
    }

    void mostrar() const {
        std::cout << (h < 10 ? "0" : "") << h << ":"
                  << (m < 10 ? "0" : "") << m << ":"
                  << (s < 10 ? "0" : "") << s << std::endl;
    }
};

int main() {
    Time t;

    // ¡Encadenamiento de métodos en acción!
    t.setHora(14).setMinuto(35).setSegundo(9);

    // Muestra: 14:35:09
    t.mostrar(); 

    return 0;
}