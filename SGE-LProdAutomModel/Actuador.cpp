#pragma once
#include "Actuador.h"

namespace SGELProdAutomModel {

    Actuador::Actuador() : Elemento() {}

    Actuador::Actuador(int id, String^ estado) : Elemento(id, estado) {}
}