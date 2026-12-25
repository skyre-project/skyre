// Scaleform__UTF8Util -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsscaleform/Scaleform__UTF8Util.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct Scaleform__UTF8Util {
    static SKD_METHOD int64_t DecodeNextChar_Advance0(void* cursor__p); // sub_140d048a0
    static SKD_METHOD void EncodeString(char* dst /* src: GUESS (medium) */, const unsigned short* src /* src: GUESS (medium) */, long long srcLen /* src: GUESS (medium) */); // sub_140d05150
    static SKD_METHOD int GetEncodeCharSize(unsigned int cp); // sub_140d05a60
};
