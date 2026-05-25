class Tiempo:
    def __init__(self, hora):
        # Atributo privado por convención
        self._hora = hora

    @property
    def hora(self):
        return self._hora

# Bloque de ejecución principal
if __name__ == "__main__":
    t = Tiempo(18)
    print(t.hora)  # Salida esperada: 18