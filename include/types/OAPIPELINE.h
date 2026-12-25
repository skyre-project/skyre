// OAPIPELINE -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bscore/OAPIPELINE.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct OAPIPELINE {
    static SKD_METHOD unsigned long long MatrixMixFromInt16MonoToStereoSafe(void* mix__p); // sub_140005390
    static SKD_METHOD long long MatrixMixFromFl32MonoToStereoSafe(void* mix__p); // sub_140006f60
};
