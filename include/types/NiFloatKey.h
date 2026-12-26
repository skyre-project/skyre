// NiFloatKey -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiFloatKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiFloatKey {
    SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (medium) */); // sub_140f6eb80
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* input /* src: GUESS (low) */); // sub_140f6ebf0
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f6ec60
    static SKD_METHOD float GenInterp(float sampleTime /* src: GUESS (medium) */, char* keys /* src: GUESS (medium) */, int fnIndex /* src: GUESS (medium) */, unsigned int keyCount /* src: GUESS (medium) */, int* cachedIndex /* src: GUESS (medium) */, unsigned char keyStride /* src: GUESS (medium) */); // sub_140f6ecb0
    static SKD_METHOD float GenInterpDefault(float key /* src: GUESS (medium) */, float* table /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */); // sub_140f6ee80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char keyValue[0x8];             // 04  // src: GUESS (confidence: medium) (4 bytes read from the stream after the key time)
};
static_assert(offsetof(NiFloatKey, keyValue) == 0x4, "NiFloatKey layout");
