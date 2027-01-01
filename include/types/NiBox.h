// NiBox -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiCollision/NiBox.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiBox {
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140f43540
    SKD_METHOD void SaveBinary(NiStream* stream /* name src: FO4_PDB */); // sub_140f435d0
};
