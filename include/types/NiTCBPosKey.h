// NiTCBPosKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiTCBPosKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiTCBPosKey {
    static SKD_METHOD void* CreateFromStream(NiStream* self /* src: GUESS (low) */, unsigned recordCount /* src: GUESS (medium) */); // sub_140f94a20
    SKD_METHOD int LoadBinary(BSStream* ctx /* src: GUESS (medium) */); // sub_140f94ba0
    static SKD_METHOD void SaveToStream(Struct_140f60230* self /* src: GUESS (medium) */, void* records__p, unsigned int count /* src: GUESS (high) */); // sub_140f94c60
    static SKD_METHOD int SaveBinary(Struct_140f60230* self /* src: GUESS (medium) */, char* data /* src: GUESS (low) */); // sub_140f94d60
    static SKD_METHOD void Copy(unsigned int* dst, const unsigned int* src); // sub_140f94e20
    static SKD_METHOD void* CreateArray(unsigned int count /* src: GUESS (medium) */); // sub_140f94ea0
    static SKD_METHOD bool Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* keyCount /* src: GUESS (medium) */); // sub_140f94fb0
    static SKD_METHOD float ComputeMaxCurvature(const char* keys /* src: GUESS (medium) */, int count /* src: GUESS (medium) */); // sub_140f951a0
    static SKD_METHOD void Interpolate(float t, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out); // sub_140f953c0
    static SKD_METHOD void InterpolateD1(float t, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out); // sub_140f95440
    static SKD_METHOD void InterpolateD2(float t /* src: GUESS (high) */, const float* keyData /* src: GUESS (medium) */, const float* /*k1*/, float* out /* src: GUESS (medium) */); // sub_140f954d0
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f95530
    static SKD_METHOD void FillDerivedVals(float* keys /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int /*stride*/); // sub_140f95630
    SKD_METHOD void CalculateDVals(const float* prev /* src: GUESS (medium) */, const float* next /* src: GUESS (medium) */, float dtPrev /* src: GUESS (medium) */, float dtNext /* src: GUESS (medium) */); // sub_140f958a0
};
