def recorrer_pila(pila, nombre_pila):
    print(f"\n--- Recorriendo {nombre_pila} (LIFO) ---")
    for i in range(len(pila) - 1, -1, -1):
        print(f"Posición {i}: {pila[i]}")

def eliminar_elementos(pila, nombre_pila):
    if len(pila) == 0:
        print(f"La {nombre_pila} ha quedado vacía.")
        return
    
    posicion = len(pila) - 1
    valor = pila.pop() 
    
    print(f"Posición: {posicion} | Valor a eliminar: {valor} | Mensaje: El elemento fue eliminado.")
    
    eliminar_elementos(pila, nombre_pila)

def main():
    pila1 = [5, 10, 15, 20, 25, 30, 35, 40, 45, 50]
    pila2 = []
    
    print("Ingrese 10 nombres de frutas para la Pila 2:")
    for i in range(10):
        fruta = input(f"Fruta {i + 1}: ")
        pila2.append(fruta)
        
    recorrer_pila(pila1, "Pila 1 (Enteros)")
    recorrer_pila(pila2, "Pila 2 (Frutas)")
    
    print("\n--- Eliminando elementos de Pila 1 ---")
    eliminar_elementos(pila1, "Pila 1")
    
    print("\n--- Eliminando elementos de Pila 2 ---")
    eliminar_elementos(pila2, "Pila 2")

if __name__ == "__main__":
    main()