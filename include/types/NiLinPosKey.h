// NiLinPosKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiLinPosKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiLinPosKey {
    static SKD_METHOD void* CreateFromStream(BSStream* self /* src: GUESS (low) */, unsigned int elemCount /* src: GUESS (medium) */); // sub_140f90e40
    static SKD_METHOD long long SaveToStream(Struct_140f60230* target /* src: GUESS (low) */, long long elementPtr /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f90f50
    static SKD_METHOD void* CreateArray(unsigned int count /* src: GUESS (medium) */); // sub_140f90fd0
    static SKD_METHOD bool Insert(float time /* src: GUESS (medium) */, void* keysPtr__p, unsigned int* keyCount /* src: GUESS (medium) */); // sub_140f910e0
    static SKD_METHOD void Interpolate(float t /* src: GUESS (high) */, const float* recA /* src: GUESS (medium) */, const float* recB /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */); // sub_140f912d0
    static SKD_METHOD void InterpolateD1(float /*t*/, const float* startKey /* src: GUESS (medium) */, const float* endKey /* src: GUESS (medium) */, float* out); // sub_140f91330
};
