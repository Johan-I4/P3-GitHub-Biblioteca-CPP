#include "Libro.h"
#include <iostream>

Libro::Libro(int id, std::string titulo, std::string autor)
    : id(id), titulo(titulo), autor(autor), disponible(true) {}

int Libro::getId() const {
    return id;
}

std::string Libro::getTitulo() const {
    return titulo;
}

std::string Libro::getAutor() const {
    return autor;
}

bool Libro::isDisponible() const {
    return disponible;
}

bool Libro::prestar() {
    if (disponible) {
        disponible = false;
        return true;
    }
    return false;
}

void Libro::devolver() {
    disponible = true;
}

void Libro::mostrarInfo() const {
    std::cout << "ID: " << id
              << " | Titulo: " << titulo
              << " | Autor: " << autor
              << " | Estado: " << (disponible ? "Disponible" : "Prestado")
              << std::endl;
}
