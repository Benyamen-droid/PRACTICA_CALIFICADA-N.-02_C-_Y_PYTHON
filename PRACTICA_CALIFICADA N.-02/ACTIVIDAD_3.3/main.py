class Contador:
    def __init__(self):
        # Atributo con doble guion bajo (activa el Name Mangling)
        self.__x = 0

# Función externa a la clase
def modificar_x(obj, v):
    # Acceso directo usando el nombre transformado por Python
    obj._Contador__x = v

# --- Pruebas de ejecución ---
if __name__ == "__main__":
    # 1. Creamos la instancia de la clase
    cuenta = Contador()
    
    # Intentar hacer print(cuenta.__x) daría un AttributeError,
    # pero podemos leerlo usando su nombre real transformado:
    print(f"Valor inicial de __x: {cuenta._Contador__x}")
    
    # 2. Modificamos el valor usando la función externa
    modificar_x(cuenta, 99)
    
    # 3. Verificamos que el cambio se realizó con éxito
    print(f"Valor modificado de __x: {cuenta._Contador__x}")