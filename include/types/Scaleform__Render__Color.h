// Scaleform__Render__Color -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Color.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__Render__Color {
    static SKD_METHOD uint8_t* Blend(void* out__p, void* a__p, void* b__p, float t); // sub_140e74cc0
    static SKD_METHOD void ConvertHSIToRGB(double h, double s, double i, double* r, double* g, double* b); // sub_140e74d90
};
