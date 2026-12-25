// GameScript -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsscript/GameScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct GameScript {
    static SKD_METHOD void* CleanupBGSSoundDescriptorFormBindings(); // sub_140a62dd0
    SKD_METHOD int st_Math_Floor(void* unusedB /* src: GUESS (high) (rdx, never read) */, void* unusedC /* src: GUESS (high) (r8, never read) */, float value /* src: GUESS (high) (xmm3, the fourth argument) */); // sub_140a308b0
};
