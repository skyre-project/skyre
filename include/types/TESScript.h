// TESScript -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/TESScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESScript {
    static SKD_METHOD unsigned char IsAnInteger(void* str__p); // sub_14032e0f0
    static SKD_METHOD bool IsAFloat(const char* numString /* src: GUESS (medium) */);    // sub_14032e150
};
