// NiBezPosKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiBezPosKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSStream;  // classhdr: method type
struct NiStream;  // classhdr: method type
struct NiBezPosKey {
    static __declspec(noinline) void* CreateFromStream(BSStream* self /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */); // sub_140f8e4e0
    SKD_METHOD void LoadBinary(BSStream* stream /* name src: FO4_PDB */); // sub_140f8e5f0
    static SKD_METHOD void SaveToStream(NiStream* ctx /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (high) */); // sub_140f8e630
    static SKD_METHOD void SaveBinary(NiStream* stream /* name src: FO4_PDB */, char* pkKey /* name src: FO4_PDB */); // sub_140f8e6a0
    static SKD_METHOD bool Insert(float keyT /* src: GUESS (medium) */, void* arrPtr__p, unsigned int* countPtr /* src: GUESS (medium) */); // sub_140f8e860
    static SKD_METHOD void InterpolateD1(float t /* src: GUESS (high) */, float* coeffs /* src: GUESS (medium) */, long long reserved /* src: GUESS (low) */, float* out /* src: GUESS (high) */); // sub_140f8efc0
    static SKD_METHOD void InterpolateD2(float t /* src: GUESS (high) */, float* coeffs /* src: GUESS (medium) */, long long unused /* src: GUESS (low) */, float* out /* src: GUESS (high) */); // sub_140f8f050
    static SKD_METHOD void Copy(unsigned int* dst, const unsigned int* src); // sub_140f8e6e0
    static __declspec(noinline) unsigned long long* CreateArray(unsigned int elementCount /* src: GUESS (medium) */); // sub_140f8e750
    static SKD_METHOD void Interpolate(float t /* src: GUESS (high) */, const float* key /* src: GUESS (medium) */, void* reserved__p, float* out /* src: GUESS (high) */); // sub_140f8ef40
    static SKD_METHOD bool Equal(float* first /* src: GUESS (low) */, float* second /* src: GUESS (low) */); // sub_140f8f0b0
};
