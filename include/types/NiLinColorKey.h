// NiLinColorKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiLinColorKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct NiLinColorKey {
    static __declspec(noinline) void* CreateFromStream(NiStream* initArg /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f901d0
    static SKD_METHOD void SaveToStream(__int64 self /* src: GUESS (low) */, __int64 entry /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f902e0
    static __declspec(noinline) unsigned long long* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f90360
    static SKD_METHOD char Insert(float key /* src: GUESS (medium) */, long long* arrRef /* src: GUESS (medium) */, unsigned* countPtr /* src: GUESS (medium) */); // sub_140f90470
    static SKD_METHOD void Interpolate(float t /* src: GUESS (medium) */, const char* a /* src: GUESS (medium) */, const char* b /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140f90640
    SKD_METHOD char* ctor();             // sub_1402a8ae0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];                 // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];                 // 0C  src: SHAPE (embedded object: address only)
};
static_assert(offsetof(NiLinColorKey, unk0C) == 0x0C, "NiLinColorKey layout");
