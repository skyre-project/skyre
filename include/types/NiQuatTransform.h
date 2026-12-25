// NiQuatTransform -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiQuatTransform.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiQuatTransform {
    SKD_METHOD int LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f60100
    SKD_METHOD long long SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f60170
    SKD_METHOD void Invert(void* dst__p);               // sub_140f5fc20
};
