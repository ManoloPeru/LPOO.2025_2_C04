#pragma once
#include "Elemento.h"

namespace SGELProdAutomModel {
    using namespace System;

    public ref class Actuador abstract : public Elemento {
    public:
        Actuador();
        Actuador(int id, String^ estado);
    };
}