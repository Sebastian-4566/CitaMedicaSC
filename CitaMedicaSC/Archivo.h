#pragma once
#include <string>
#include <fstream>
#include <stdexcept>

class Archivo {
public:
    void guardarCita(std::string ruta, std::string datosCita) {
        std::ifstream chequear(ruta);
        if (chequear.good()) {
            chequear.close();
            throw std::runtime_error("Fallo 1: Ya existe un registro medico con este nombre de archivo.");
        }

        if (datosCita.length() > 100) {
            throw std::length_error("Fallo 2: El tamano de la cita excede los 100 caracteres permitidos.");
        }

        std::ofstream archivoSalida(ruta, std::ios::app);
        if (archivoSalida.is_open()) {
            archivoSalida << "=== REGISTRO DE CITA MEDICA ===\n";
            archivoSalida << datosCita << "\n";
            archivoSalida << "===============================\n\n";
            archivoSalida.close();
        }
        else {
            throw std::runtime_error("Error critico: No se puede abrir el disco para escribir el archivo.");
        }
    }

    std::string leerCitas(std::string ruta) {
        std::ifstream archivoEntrada(ruta);
        if (!archivoEntrada.is_open()) {
            throw std::runtime_error("Error: El archivo especificado no existe o no se pudo abrir.");
        }

        std::string contenido = "";
        std::string linea;
        while (std::getline(archivoEntrada, linea)) {
            if (!linea.empty() && linea.back() == '\r') {
                linea.pop_back();
            }
            contenido += linea + "\r\n";
        }
        archivoEntrada.close();
        return contenido;
    }
};