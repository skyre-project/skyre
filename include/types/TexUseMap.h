// TexUseMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsmain/TexUseMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TexUseMap {
    SKD_METHOD bool BGSTextureUseMap_WriteToFile(const char* name /* src: GUESS (high) */); // sub_1402170e0
};
