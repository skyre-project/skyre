// NiTrigon -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiCollision/NiTrigon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiTrigon {
    SKD_METHOD float* GetNormal(float* out /* src: GUESS (medium) */); // sub_140f46480
    SKD_METHOD void LoadBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f46650
    SKD_METHOD void SaveBinary(NiStream* kStream /* name src: FO4_PDB */); // sub_140f46690
};
