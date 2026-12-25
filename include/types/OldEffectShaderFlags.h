// OldEffectShaderFlags -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/OldEffectShaderFlags.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct OldEffectShaderFlags {
    static SKD_METHOD uint32_t MapShaderFlag(int flag /* src: GUESS (medium) */); // sub_14026d190
};
