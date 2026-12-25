// NiStepBoolKey -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiStepBoolKey.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStepBoolKey {
    static SKD_METHOD bool Insert(float time /* src: GUESS (medium) */, void* keys__p, unsigned int* count /* src: GUESS (medium) */); // sub_140f91f10
    static SKD_METHOD void Interpolate(float t /* src: GUESS (medium) */, void* a__p, void* b__p, void* out__p); // sub_140f920c0
};
