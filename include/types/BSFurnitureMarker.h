// BSFurnitureMarker -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/BSFurnitureMarker.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct BSFurnitureMarker {
    SKD_METHOD int LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140ff0c10
    SKD_METHOD int SaveBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_140ff0ca0
};
