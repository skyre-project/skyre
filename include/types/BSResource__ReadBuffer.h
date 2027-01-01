// BSResource__ReadBuffer -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsresource/BSResource__ReadBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct BSResource__ReadBuffer {
    static __declspec(noinline) void KillSDM();                   // sub_140edb870
    static SKD_METHOD void* AllocateAlign(unsigned int size /* src: GUESS (medium) */, unsigned int alignment /* src: GUESS (medium) */); // sub_140edb8e0
    static SKD_METHOD void* Allocate(unsigned size /* src: GUESS (high) */); // sub_140edb9b0
    static SKD_METHOD unsigned long long Deallocate(char* blockData /* src: GUESS (medium) */); // sub_140edba70
    static SKD_METHOD unsigned char Contains(char* a);  // sub_140edbb00
};
