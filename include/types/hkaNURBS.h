// hkaNURBS -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/middleware/havok/hkaNURBS/hkaNURBS.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkaNURBS {
    static SKD_METHOD void ApproximateCurve(int count, const float* inKnots, const float* inPoints, int degree, float tolerance, int* outNumKnots, float* outKnots, int* outNumPoints, float* outPoints); // sub_140cb1a70
    static SKD_METHOD void ChordLengthParameterization(int count, void* pts__p, void* out__p); // sub_140cb3290
    static SKD_METHOD int Find(float val, float** arrPtr, int maxIdx); // sub_140cb6910
    static SKD_METHOD uint32_t* Remove(int index /* src: GUESS (high) */, void* a2__p); // sub_140cb7ad0
};
