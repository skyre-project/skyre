// NiAnimationKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiAnimationKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiAnimationKey {
    SKD_METHOD int LoadBinary(NiStream* self /* src: GUESS (high) */); // sub_140f601e0
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, void* input__p); // sub_140f60230
    static SKD_METHOD __int64 GuaranteeKeyAtStartAndEnd(long long tableRow /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, long long* ctx /* src: GUESS (medium) */, int* state /* src: GUESS (medium) */, float valA /* src: GUESS (low) */, float valB /* src: GUESS (low) */); // sub_140f606c0
    static SKD_METHOD bool OkayToInsert(float threshold /* src: GUESS (medium) */, char* base /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, int* outIndex /* src: GUESS (medium) */, unsigned char stride /* src: GUESS (medium) */); // sub_140f60810
};
