// BSCRC32 -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/misc/BSCRC32.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSCRC32 {
    static SKD_METHOD int GenerateCRC(unsigned* out /* src: GUESS (high) */, const char* s /* src: GUESS (high) */, int mode /* src: GUESS (high) */); // sub_140ce2240
    static SKD_METHOD unsigned int GenerateCRC_140ce2510(unsigned int* outCrc /* src: GUESS (medium) */, const char* bytes /* src: GUESS (medium) */, unsigned int length /* src: GUESS (medium) */); // sub_140ce2510
    static SKD_METHOD unsigned long long CRC_8Bytes(unsigned* out /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */); // sub_140ce25f0
};
