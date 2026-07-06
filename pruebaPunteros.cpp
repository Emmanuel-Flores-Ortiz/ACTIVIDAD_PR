#include <iostream>
#include <string>

// 1. LA ESTRUCTURA BASE (El objeto real con todos sus datos)
struct Libro {
    int id;
    std::string titulo;
    std::string autor;
};

// 2. EL CATÁLOGO GLOBAL (La base de datos del juego/sistema)
// Imaginemos que estos son todos los libros que existen en el mundo.
// El índice del arreglo coincide perfectamente con el ID del libro para facilitar la búsqueda.
const int TAMANIO_CATALOGO = 4;
Libro catalogoGlobal[TAMANIO_CATALOGO] = {
    {0, "Sin Libro", "N/A"}, // Usamos el ID 0 como un elemento vacío por seguridad
    {1, "Don Quijote de la Mancha", "Miguel de Cervantes"},
    {2, "Cien anos de soledad", "Gabriel Garcia Marquez"},
    {3, "El Principito", "Antoine de Saint-Exupery"}
};

// 3. LA ESTRUCTURA CONECTORA (Solo guarda el ID)
// Esta estructura no sabe el título ni el autor, solo guarda un número.
struct RegistroPrestamo {
    int idLibroPrestado; 
    std::string fechaDevolucion;
};

// Función para mostrar la información del préstamo cruzando el ID con el catálogo
void mostrarDetallesPrestamo(const RegistroPrestamo& prestamo) {
    int idBuscado = prestamo.idLibroPrestado;

    std::cout << "=== DETALLES DEL PRESTAMO ===\n";
    std::cout << "Fecha Limite: " << prestamo.fechaDevolucion << "\n";
    
    // Aquí ocurre la magia de la conexión:
    // Usamos el ID que tiene el registro para ir a buscar los datos reales al catálogo.
    std::cout << "Libro Prestado: " << catalogoGlobal[idBuscado].titulo << "\n";
    std::cout << "Autor: " << catalogoGlobal[idBuscado].autor << "\n";
    std::cout << "-----------------------------\n\n";
}

int main() {
    // Creamos un registro de préstamo.
    // Fíjate que NO le pasamos el texto "El Principito", solo le asignamos el ID 3.
    RegistroPrestamo prestamoUsuario1;
    prestamoUsuario1.idLibroPrestado = 3; 
    prestamoUsuario1.fechaDevolucion = "15/Junio/2026";

    // Creamos otro registro diferente apuntando al ID 1
    RegistroPrestamo prestamoUsuario2;
    prestamoUsuario2.idLibroPrestado = 1;
    prestamoUsuario2.fechaDevolucion = "22/Junio/2026";

    // Mostramos el comportamiento en consola
    mostrarDetallesPrestamo(prestamoUsuario1);
    mostrarDetallesPrestamo(prestamoUsuario2);

    // ¿Qué pasa si cambiamos el ID del préstamo en tiempo de ejecución?
    std::cout << "--> El Usuario 1 decide cambiar su libro prestado en el sistema por el ID 2...\n\n";
    prestamoUsuario1.idLibroPrestado = 2; 

    // Volvemos a mostrar y verás cómo cambiaron los datos automáticamente sin tocar strings
    mostrarDetallesPrestamo(prestamoUsuario1);

    return 0;
}