// NiTCBRotKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiTCBRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiTCBRotKey {
    static SKD_METHOD void* CreateFromStream(NiStream* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140f95cd0
    SKD_METHOD int LoadBinary(NiStream* ctx /* src: GUESS (low) */); // sub_140f95e50
    static SKD_METHOD void SaveToStream(Struct_140f60230* self /* src: GUESS (high) */, void* record__p, unsigned int count /* src: GUESS (high) */); // sub_140f95f10
    static SKD_METHOD int SaveBinary(Struct_140f60230* selfPtr /* src: GUESS (medium) */, void* input /* src: GUESS (low) */); // sub_140f96010
    static SKD_METHOD void* CreateArray(unsigned int n); // sub_140f96110
    static SKD_METHOD char Insert(float key /* src: GUESS (medium) */, long long* arrayPtr /* src: GUESS (medium) */, unsigned int* count /* src: GUESS (medium) */); // sub_140f96220
    static SKD_METHOD void Interpolate(float weight /* src: GUESS (low) */, void* srcBlock__p, void* dstBlock__p, void* ctx__p); // sub_140f96400
    SKD_METHOD void CalculateDVals(float* prevKey /* src: GUESS (medium) */, float* nextKey /* src: GUESS (medium) */); // sub_140f96930
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (medium) */, float* rhs /* src: GUESS (medium) */); // sub_140f96440
};
