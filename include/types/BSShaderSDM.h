// BSShaderSDM -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsgraphics/BSShaderSDM.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSShaderSDM {
    static __declspec(noinline) void InitSDM();                   // sub_141562320
    static SKD_METHOD __int64 KillSDM();                // sub_1415623d0
};
