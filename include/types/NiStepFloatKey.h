// NiStepFloatKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiAnimation/NiStepFloatKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct Struct_140f60230;  // classhdr: method type
struct NiStepFloatKey {
    static SKD_METHOD unsigned long long* CreateFromStream(NiStream* ctx /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */); // sub_140f92970
    static SKD_METHOD __int64 SaveToStream(Struct_140f60230* target /* src: GUESS (low) */, ptrdiff_t entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140f92a80
    static SKD_METHOD unsigned long long* CreateArray(unsigned int count /* src: GUESS (medium) */); // sub_140f92b00
    static SKD_METHOD char Insert(float value /* src: GUESS (medium) */, void* vec__p, unsigned int* count /* src: GUESS (medium) */); // sub_140f92c10
};
