// NiCompUtility -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiMain/NiCompUtility.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiCompUtility {
    static SKD_METHOD long long CompressFloatArray(void* out__p, void* samples__p, unsigned int count /* src: GUESS (medium) */); // sub_14156b030
    static SKD_METHOD void DecompressFloatArray(const short* src /* src: GUESS (high) */, __int64 unused /* src: GUESS (low) */, float bias /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float* dst /* src: GUESS (high) */, unsigned int count /* src: GUESS (high) */); // sub_14156b200
    static SKD_METHOD void GetMinMax(void* data__p, unsigned int count /* src: GUESS (medium) */, float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */); // sub_14156b3f0
};
