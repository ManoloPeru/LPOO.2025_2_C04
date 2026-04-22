#pragma once
#include "Sensor.h"

namespace SGELProdAutomModel {
    using namespace System;

    public ref class SensorVision : public Sensor {
    private:
        String^ resolucion;
        int rangoDeteccion;
        String^ imagenCapturada;

    public:
        SensorVision();
        SensorVision(int id, String^ estado, String^ resolucion, int rangoDeteccion, String^ imagenCapturada);

        String^ getResolucion();
        void setResolucion(String^ resolucion);

        int getRangoDeteccion();
        void setRangoDeteccion(int rango);

        String^ getImagenCapturada();
        void setImagenCapturada(String^ imagen);

        virtual void Calibrar() override;
        virtual String^ ReportarConfiguracion() override;

        void EscanearComponente();
        String^ ReportarDefectos();
    };
}