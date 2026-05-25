#include <iostream>

class Contador {
private:
    int x = 0;

    // Declaración de la función amiga dentro de la clase
    friend void modificarX(Contador &c, int v);

public:
    // Método público auxiliar para poder verificar el valor de x desde el main
    int getX() const {
        return x;
    }
};

// Definición de la función amiga (externa a la clase)
void modificarX(Contador &c, int v) {
    c.x = v; // Puede acceder a 'x' a pesar de ser privado
}

int main() {
    Contador miContador;

    std::cout << "Valor inicial de x: " << miContador.getX() << std::endl;

    // Llamamos a la función amiga para modificar el atributo privado
    modificarX(miContador, 42);

    std::cout << "Valor modificado de x: " << miContador.getX() << std::endl;

    return 0;
}