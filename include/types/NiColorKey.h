// NiColorKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiColorKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiColorKey {
    SKD_METHOD __int64 LoadBinary(NiStream* arg /* src: GUESS (low) */); // sub_140f6f050
    static SKD_METHOD void SaveBinary(__int64 self /* src: GUESS (low) */, __int64 owner /* src: GUESS (low) */); // sub_140f6f0a0
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f6f0e0
    static SKD_METHOD void* GenInterp(void* out__p, float time, const char* keys, int interpType, unsigned int numKeys, unsigned int* lastIdx, unsigned char stride); // sub_140f6f150
    static SKD_METHOD void* GenInterpDefault(void* out__p, float key /* src: GUESS (high) */, void* arr__p, int ctx /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */); // sub_140f6f310
};
