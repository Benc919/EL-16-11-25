#include <iostream>

// --- Buenas Prácticas ---
// Identificación: Se incluye la biblioteca estándar iostream.
// Nombres Significativos: Las funciones tienen nombres claros.
// Comentarios: Se explican las secciones y la lógica.

/**
 * @brief Implementa la sucesión Factorial de forma recursiva.
 * * La factorial de un número n se define como n * (n-1) * (n-2) * ... * 1.
 * Condición base: factorial(0) = 1.
 * * @param n El número del que se calculará el factorial.
 * @return long long El resultado del factorial. Se usa long long para números grandes.
 */
long long calcularFactorialRecursivo(int n) {
    // 1. Estructura de Control (Condición de parada de la recursividad)
    if (n < 0) {
        // En un programa más robusto, se manejaría este error de manera diferente.
        std::cout << "Error: El factorial no está definido para números negativos." << std::endl;
        return 0;
    }
    // 2. Caso Base (Estructura de Control)
    if (n == 0) {
        return 1;
    }
    // 3. Caso Recursivo (Uso de Recursividad)
    return (long long)n * calcularFactorialRecursivo(n - 1);
}

/**
 * @brief Implementa la sucesión de Fibonacci usando un enfoque iterativo (bucle 'for').
 * * La sucesión de Fibonacci es F(n) = F(n-1) + F(n-2), con F(0)=0 y F(1)=1.
 * Se elige un enfoque iterativo (estructura de control 'for') por ser más eficiente
 * que la recursividad simple para esta sucesión.
 * * @param n La posición hasta donde se calculará la sucesión (hasta F(n)).
 */
void imprimirSucesionFibonacci(int n) {
    if (n <= 0) {
        std::cout << "La posición debe ser un número entero positivo mayor a 0." << std::endl;
        return;
    }

    long long a = 0; // F(n-2)
    long long b = 1; // F(n-1)
    long long siguiente = 0;

    std::cout << "Sucesión de Fibonacci hasta la posición " << n << ":" << std::endl;

    // Estructura de Control (Bucle for)
    for (int i = 1; i <= n; ++i) {
        if (i == 1) {
            std::cout << a << " ";
            continue; // Mueve al inicio del bucle.
        }
        if (i == 2) {
            std::cout << b << " ";
            continue;
        }

        siguiente = a + b;
        a = b;
        b = siguiente;
        std::cout << siguiente << " ";
    }
    std::cout << std::endl;
}

/**
 * @brief Muestra el menú y gestiona la interacción con el usuario.
 * * Utiliza una estructura de control 'do-while' para el bucle principal
 * y una estructura de control 'switch' para manejar las opciones.
 */
void mostrarMenu() {
    int opcion;
    int numero;

    // Estructura de Control (Bucle do-while)
    do {
        std::cout << "\n--- MENÚ DE SUCESIONES ---" << std::endl;
        std::cout << "1. Calcular Factorial (Recursivo)" << std::endl;
        std::cout << "2. Imprimir Sucesión de Fibonacci (Iterativo)" << std::endl;
        std::cout << "3. Salir" << std::endl;
        std::cout << "Ingrese su opción: ";
        
        // Se valida que la entrada sea un entero.
        while (!(std::cin >> opcion)) {
            std::cout << "Entrada inválida. Por favor, ingrese un número: ";
            std::cin.clear(); // Limpia los flags de error.
            std::cin.ignore(10000, '\n'); // Descarta la entrada errónea.
        }

        // Estructura de Control (Switch)
        switch (opcion) {
            case 1:
                std::cout << "Ingrese el número para calcular el Factorial: ";
                if (!(std::cin >> numero) || numero < 0) {
                    std::cout << "Entrada inválida o número negativo." << std::endl;
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                    break;
                }
                std::cout << "El Factorial de " << numero << " es: " 
                          << calcularFactorialRecursivo(numero) << std::endl;
                break;
            case 2:
                std::cout << "Ingrese el número de posiciones de Fibonacci a imprimir (N): ";
                 if (!(std::cin >> numero) || numero <= 0) {
                    std::cout << "Entrada inválida o número no positivo." << std::endl;
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                    break;
                }
                imprimirSucesionFibonacci(numero);
                break;
            case 3:
                std::cout << "Saliendo del programa. ¡Hasta luego!" << std::endl;
                break;
            default:
                std::cout << "Opción no válida. Intente de nuevo." << std::endl;
                break;
        }
    } while (opcion != 3);
}

// --- Función Principal ---
int main() {
    mostrarMenu(); // Inicia el programa llamando a la función del menú.
    return 0;
}