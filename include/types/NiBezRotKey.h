// NiBezRotKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiBezRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct NiStream;
struct NiBezRotKey {
    static __declspec(noinline) unsigned long long* CreateFromStream(BSStream* ctx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f8f440
    static SKD_METHOD void SaveToStream(NiStream* obj /* src: GUESS (medium) */, char* records /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */); // sub_140f8f550
    static __declspec(noinline) unsigned long long* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f8f5d0
    static __declspec(noinline) bool Insert(float time /* src: GUESS (high) */, void* keys__p, unsigned int* keyCount /* src: GUESS (high) */); // sub_140f8f6e0
    static SKD_METHOD void Interpolate(float t /* src: GUESS (medium) */, void* pairA__p, void* pairB__p, void* out__p); // sub_140f8f8c0
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f8f900
    static SKD_METHOD void FillDerivedVals(void* a1__p, unsigned int elemCount /* src: GUESS (medium) */, unsigned char elemStride /* src: GUESS (medium) */); // sub_140f8f970
    SKD_METHOD char* Construct_140f8fa70();             // sub_140f8fa70

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char rotation[0x4];              // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(NiBezRotKey, rotation) == 0x04, "NiBezRotKey layout");
