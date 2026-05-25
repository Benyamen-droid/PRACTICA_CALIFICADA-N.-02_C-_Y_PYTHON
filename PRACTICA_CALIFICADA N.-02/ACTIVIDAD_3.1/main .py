class Tiempo:
    def __init__(self, hora):
        # Guardamos el valor en un atributo privado por convención
        self._hora = hora

    @property
    def hora(self):
        return self._hora

# Instanciamos la clase Tiempo
t = Tiempo(18)

# Accedemos al método como si fuera un atributo gracias a @property
print(t.hora)  # Salida: 18