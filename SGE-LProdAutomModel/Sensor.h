#pragma once
#include "Elemento.h"

namespace SGELProdAutomModel {
    using namespace System;

    public ref class Sensor abstract : public Elemento {
    public:
        Sensor();
        Sensor(int id, String^ estado);

        virtual void Calibrar() = 0;
        virtual void Activar() override;
        virtual void Desactivar() override;
    };
}
