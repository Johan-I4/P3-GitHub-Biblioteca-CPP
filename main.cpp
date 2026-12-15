#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "Libro.h"

int main() {
    std::vector<Libro> catalogo;
    catalogo.emplace_back(101, "Cien anos de soledad", "Gabriel Garcia Marquez");
    catalogo.emplace_back(102, "El principito", "Antoine de Saint-Exupery");
    catalogo.emplace_back(103, "Clean Code", "Robert C. Martin");

    int opcion = 0;

    do {
        std::cout << "\n=== SISTEMA DE GESTION DE BIBLIOTECA ===" << std::endl;
        std::cout << "1. Mostrar catalogo de libros" << std::endl;
        std::cout << "2. Registrar nuevo libro" << std::endl;
        std::cout << "3. Prestar libro" << std::endl;
        std::cout << "4. Devolver libro" << std::endl;
        std::cout << "5. Salir" << std::endl;
        std::cout << "Seleccione una opcion: ";
        std::cin >> opcion;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Entrada invalida. Intente de nuevo." << std::endl;
            continue;
        }

        if (opcion == 1) {
            std::cout << "\n--- Catalogo Actual ---" << std::endl;
            for (const auto& libro : catalogo) {
                libro.mostrarInfo();
            }
        } else if (opcion == 2) {
            int id;
            std::string titulo, autor;
            std::cout << "Ingrese ID del libro: ";
            std::cin >> id;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Ingrese titulo: ";
            std::getline(std::cin, titulo);
            std::cout << "Ingrese autor: ";
            std::getline(std::cin, autor);

            catalogo.emplace_back(id, titulo, autor);
            std::cout << "Libro registrado correctamente." << std::endl;
        } else if (opcion == 3) {
            int id;
            std::cout << "Ingrese ID del libro a prestar: ";
            std::cin >> id;
            bool encontrado = false;

            for (auto& libro : catalogo) {
                if (libro.getId() == id) {
                    encontrado = true;
                    if (libro.prestar()) {
                        std::cout << "Prestamo realizado con exito." << std::endl;
                    } else {
                        std::cout << "El libro ya se encuentra prestado." << std::endl;
                    }
                    break;
                }
            }
            if (!encontrado) {
                std::cout << "No se encontro un libro con ese ID." << std::endl;
            }
        } else if (opcion == 4) {
            int id;
            std::cout << "Ingrese ID del libro a devolver: ";
            std::cin >> id;
            bool encontrado = false;

            for (auto& libro : catalogo) {
                if (libro.getId() == id) {
                    encontrado = true;
                    libro.devolver();
                    std::cout << "Libro devuelto y disponible nuevamente." << std::endl;
                    break;
                }
            }
            if (!encontrado) {
                std::cout << "No se encontro un libro con ese ID." << std::endl;
            }
        } else if (opcion == 5) {
            std::cout << "Saliendo del sistema..." << std::endl;
        } else {
            std::cout << "Opcion no valida." << std::endl;
        }

    } while (opcion != 5);

    return 0;
}
