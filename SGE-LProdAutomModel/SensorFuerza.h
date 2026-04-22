#pragma once
#include "Sensor.h"

namespace SGELProdAutomModel {
    using namespace System;

    public ref class SensorFuerza : public Sensor {
    private:
        double sensibilidad;
        double rangoMedicion;
        double fuerzaAplicada;

    public:
        SensorFuerza();
        SensorFuerza(int id, String^ estado, double sensibilidad, double rangoMedicion, double fuerzaAplicada);

        double getSensibilidad();
        void setSensibilidad(double sensibilidad);

        double getRangoMedicion();
        void setRangoMedicion(double rango);

        double getFuerzaAplicada();
        void setFuerzaAplicada(double fuerza);

        virtual void Calibrar() override;
        virtual String^ ReportarConfiguracion() override;

        double MedirImpacto();
        void AlertarSobrecarga();
    };
}