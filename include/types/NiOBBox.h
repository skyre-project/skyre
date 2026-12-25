// NiOBBox -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiCollision/NiOBBox.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiOBBox {
    SKD_METHOD int TestIntersection(const float* origin, const float* dir); // sub_140f4e4d0
};
