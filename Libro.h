#ifndef LIBRO_H
#define LIBRO_H

#include <string>

class Libro {
private:
    int id;
    std::string titulo;
    std::string autor;
    bool disponible;

public:
    Libro(int id, std::string titulo, std::string autor);

    int getId() const;
    std::string getTitulo() const;
    std::string getAutor() const;
    bool isDisponible() const;

    bool prestar();
    void devolver();
    void mostrarInfo() const;
};

#endif
