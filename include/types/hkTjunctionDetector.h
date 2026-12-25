// hkTjunctionDetector -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkTjunctionDetector/hkTjunctionDetector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkTjunctionDetector {
    SKD_METHOD int vertexCloseToTriangle(void* a__p, void* b__p, void* c__p, float tolerance); // sub_14110c9a0
};
