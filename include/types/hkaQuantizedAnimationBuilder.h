// hkaQuantizedAnimationBuilder -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkaQuantizedAnimationBuilder/hkaQuantizedAnimationBuilder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkaQuantizedAnimationBuilder {
    static SKD_METHOD void identifyRotations(uint16_t a1, uint16_t a2, const float* a3, const float* a4, float a5, void* a6__p, void* a7__p); // sub_140c00340
    SKD_METHOD void align(uint32_t align);              // sub_140c005b0
};
