class Fecha:
    def __init__(self, d, m, a):
        # Asignación múltiple (muy clásica y válida en Python)
        self.d, self.m, self.a = d, m, a
        print("Fecha creada")

class Empleado:
    def __init__(self, nombre, d1, m1, a1, d2, m2, a2):
        self.nombre = nombre
        # Composición: asignamos instancias de Fecha a los atributos del Empleado
        self.fecha_nacimiento = Fecha(d1, m1, a1)
        self.fecha_contratacion = Fecha(d2, m2, a2)
        print("Empleado creado")

# Ejemplo de uso para comprobar la ejecución:
emp = Empleado("Luz", 15, 4, 2003, 25, 5, 2026)