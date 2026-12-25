// DecalData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsgraphics/DecalData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct DecalData {
    SKD_METHOD void* Construct_14032dff0();             // sub_14032dff0
    SKD_METHOD char Load(TESFile* file /* src: GUESS (medium) */); // sub_14032e070
};
