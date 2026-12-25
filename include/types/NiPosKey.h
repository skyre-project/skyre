// NiPosKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiPosKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiPosKey {
    SKD_METHOD void LoadBinary(BSStream* stream /* name src: FO4_PDB */); // sub_140f6fcc0
    static SKD_METHOD void SaveBinary(Struct_140f60230* stream /* name src: FO4_PDB */, char* pkKey /* name src: FO4_PDB */); // sub_140f6fd10
    static SKD_METHOD bool Equal(float* lhs /* src: GUESS (low) */, float* rhs /* src: GUESS (low) */); // sub_140f6fd50
    static SKD_METHOD float* GenInterp(float* out /* src: GUESS (high) */, float time /* src: GUESS (medium) */, char* keyData /* src: GUESS (medium) */, int interpType /* src: GUESS (medium) */, unsigned keyCount /* src: GUESS (medium) */, int* cachedIndex /* src: GUESS (high) */, unsigned char keyStride /* src: GUESS (high) */); // sub_140f6fdb0
    static SKD_METHOD float* CoordinateFrame(float t /* src: GUESS (medium) */, long long keyA /* src: GUESS (medium) */, long long keyB /* src: GUESS (medium) */, int pathType /* src: GUESS (medium) */, float* tangent /* src: GUESS (medium) */, float* normal /* src: GUESS (medium) */, float* binormal /* src: GUESS (medium) */, float* curvatureOut /* src: GUESS (medium) */); // sub_140f6ffb0
    static SKD_METHOD float* GenInterpDefault(float* out /* src: GUESS (high) (float3 destination) */, float t /* src: GUESS (high) (lookup time) */, float* arr /* src: GUESS (high) (keyframe buffer) */, int extraArg /* src: GUESS (low) (passed through to helper) */, unsigned count /* src: GUESS (high) (key count) */, unsigned char stride /* src: GUESS (medium) (bytes per key) */); // sub_140f70340
    static SKD_METHOD bool Equal_140f81c20(void* a1__p, void* a2__p, unsigned int count); // sub_140f81c20
};
