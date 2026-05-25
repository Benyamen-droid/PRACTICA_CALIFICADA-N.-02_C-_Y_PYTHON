class Time:
    def __init__(self):
        self.h = 0
        self.m = 0

    def set_hora(self, h):
        self.h = h
        return self  # Devuelve la propia instancia del objeto

    def set_minuto(self, m):
        self.m = m
        return self  # Devuelve la propia instancia del objeto

    def mostrar(self):
        print(f"{self.h:02d}:{self.m:02d}")

# --- Pruebas de ejecución ---
if __name__ == "__main__":
    t = Time()
    
    # Enlazamos los métodos de manera fluida en una sola línea
    t.set_hora(16).set_minuto(45)
    
    # Imprime: 16:45
    t.mostrar()