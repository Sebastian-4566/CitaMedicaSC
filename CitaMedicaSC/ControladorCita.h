#pragma once
#include "Archivo.h"
#include <msclr/marshal_cppstd.h>

public ref class ControladorCita {
private:
    Archivo* modelo;
public:
    ControladorCita() {
        modelo = new Archivo();
    }
    ~ControladorCita() {
        delete modelo;
    }

    System::String^ registrarCita(System::String^ rutaForm, System::String^ datosForm) {
        std::string ruta = msclr::interop::marshal_as<std::string>(rutaForm);
        std::string datos = msclr::interop::marshal_as<std::string>(datosForm);

        try {
            modelo->guardarCita(ruta, datos);
            return L"Cita medica registrada con exito en el archivo plano.";
        }
        catch (const std::length_error& e) {
            throw gcnew System::Exception(gcnew System::String(e.what()));
        }
        catch (const std::runtime_error& e) {
            throw gcnew System::Exception(gcnew System::String(e.what()));
        }
    }

    System::String^ obtenerCitas(System::String^ rutaForm) {
        std::string ruta = msclr::interop::marshal_as<std::string>(rutaForm);
        try {
            std::string resultado = modelo->leerCitas(ruta);
            return gcnew System::String(resultado.c_str());
        }
        catch (const std::runtime_error& e) {
            throw gcnew System::Exception(gcnew System::String(e.what()));
        }
    }
};