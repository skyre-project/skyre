// NiStepColorKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiStepColorKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiStepColorKey {
    static __declspec(noinline) void* CreateFromStream(NiStream* ctx /* src: GUESS (low) */, unsigned count /* src: GUESS (medium) */); // sub_140f922e0
    static SKD_METHOD void SaveToStream(__int64 context /* src: GUESS (low) */, __int64 records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140f923f0
    static __declspec(noinline) char Insert(float value /* src: GUESS (low) */, void* records__p, unsigned int* count /* src: GUESS (high) */); // sub_140f92580
    static __declspec(noinline) void* CreateArray(unsigned int count /* src: GUESS (medium) */); // sub_140f92470
};
