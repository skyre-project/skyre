// NiPoint2 -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/NiPoint2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiPoint2 {
    SKD_METHOD void LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140eecd50
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140eecde0
};
