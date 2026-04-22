#pragma once
#include "Sensor.h"

namespace SGELProdAutomModel {

    Sensor::Sensor() : Elemento() {}

    Sensor::Sensor(int id, String^ estado) : Elemento(id, estado) {}

    void Sensor::Activar() {
        this->estado = "Encendido";
        Console::WriteLine("Sensor {0} activado.", this->id);
    }

    void Sensor::Desactivar() {
        this->estado = "Apagado";
        Console::WriteLine("Sensor {0} desactivado.", this->id);
    }
}