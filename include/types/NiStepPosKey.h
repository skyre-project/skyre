// NiStepPosKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiStepPosKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_140f60230;  // classhdr: method type
struct NiStepPosKey {
    static SKD_METHOD long long SaveToStream(Struct_140f60230* self /* src: GUESS (low) */, ptrdiff_t items /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f93120
    static __declspec(noinline) void* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f931a0
    static SKD_METHOD char Insert(float head /* src: GUESS (medium) */, long long* arrayRef /* src: GUESS (medium) */, unsigned int* count /* src: GUESS (medium) */); // sub_140f932b0
    static SKD_METHOD void Interpolate(float t /* src: GUESS (medium) */, const float* startKey /* src: GUESS (low) */, const float* endKey /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_140f934a0
    static SKD_METHOD void InterpolateD1(float /*t*/, const float* firstKey /* src: GUESS (medium) */, const float* secondKey /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140f934f0
};
