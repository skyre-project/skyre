// NiStepRotKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiStepRotKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiStepRotKey {
    static SKD_METHOD unsigned long long* CreateFromStream(BSStream* initCtx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f93760
    static SKD_METHOD long long SaveToStream(Struct_140f60230* ctx /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f93870
    static SKD_METHOD unsigned long long* CreateArray(unsigned int count /* src: GUESS (high) */); // sub_140f938f0
    static SKD_METHOD bool Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* count /* src: GUESS (medium) */); // sub_140f93a00
};
