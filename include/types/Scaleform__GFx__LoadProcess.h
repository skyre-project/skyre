// Scaleform__GFx__LoadProcess -- the class owns functions of the original (names from its link map / debug information); its members are those of GFxLoadProcess
// Declares the methods of src/engine/bsscaleform/Scaleform__GFx__LoadProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// Fallout 4's name for GFxLoadProcess, whose layout is in types/GFxLoadProcess.h.
struct Scaleform__GFx__LoadProcess {
    SKD_METHOD void ReadRgbaTag(void* color /* src: GUESS (low) */, int tagType /* src: GUESS (low) */); // sub_140df97a0
};
