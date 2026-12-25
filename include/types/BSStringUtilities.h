// BSStringUtilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsplatform/BSStringUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct BSStringUtilities {
    static SKD_METHOD bool IsNumericString(const char* str /* src: GUESS (high) */); // sub_140ce76d0
    static SKD_METHOD char FindStrippedEnds(char* str /* src: GUESS (high) */, unsigned long long* firstIndex /* src: GUESS (medium) */, unsigned long long* lastIndex /* src: GUESS (medium) */); // sub_140ce7820
};
