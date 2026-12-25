// NiLinColorKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiLinColorKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct NiLinColorKey {
    static SKD_METHOD void* CreateFromStream(NiStream* initArg /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f901d0
    static SKD_METHOD __int64 SaveToStream(__int64 self /* src: GUESS (low) */, __int64 entry /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f902e0
    static SKD_METHOD unsigned long long* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f90360
    static SKD_METHOD char Insert(float key /* src: GUESS (medium) */, long long* arrRef /* src: GUESS (medium) */, unsigned* countPtr /* src: GUESS (medium) */); // sub_140f90470
    static SKD_METHOD void Interpolate(float t /* src: GUESS (medium) */, const char* a /* src: GUESS (medium) */, const char* b /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140f90640
    SKD_METHOD char* Construct_1402a8ae0();             // sub_1402a8ae0
};
