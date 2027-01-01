// NiLinFloatKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiLinFloatKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct NiStream;
struct NiLinFloatKey {
    static __declspec(noinline) unsigned long long* CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int elemCount /* src: GUESS (medium) */); // sub_140f90850
    static SKD_METHOD void SaveToStream(NiStream* context /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140f90960
    static __declspec(noinline) unsigned long long* CreateArray(unsigned int count /* src: GUESS (medium) */); // sub_140f909e0
    static SKD_METHOD bool Insert(float keyTime /* src: GUESS (high) */, void* keysPtr__p, unsigned int* keyCount /* src: GUESS (high) */); // sub_140f90af0
    SKD_METHOD char* Construct_1402a8af0();             // sub_1402a8af0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned int unk04;                       // 04
};
static_assert(offsetof(NiLinFloatKey, unk04) == 0x04, "NiLinFloatKey layout");
