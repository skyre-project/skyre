// NiSphere -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiCollision/NiSphere.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiSphere {
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140f49c80
    SKD_METHOD void SaveBinary(NiStream* nifStream /* src: GUESS (medium) */); // sub_140f49ce0
    SKD_METHOD bool NiSphere_Vector4_IsEqual(const float* otherVec /* src: GUESS (medium) */);   // sub_140f49c00
};
