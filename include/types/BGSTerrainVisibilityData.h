// BGSTerrainVisibilityData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSTerrainVisibilityData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSTerrainVisibilityData {
    SKD_METHOD void Load(TESFile* file /* src: GUESS (high) */); // sub_14051d070
};
