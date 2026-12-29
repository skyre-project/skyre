// VelocityObstacle__Utilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/ai/VelocityObstacle__Utilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

// a namespace in the original
struct VelocityObstacle__Utilities {
    static SKD_METHOD long long RaySphereIntersection(float* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float* extra /* src: GUESS (low) */, float radius /* src: GUESS (low) */, float* out0 /* src: GUESS (low) */, float* out1 /* src: GUESS (low) */); // sub_141248550
    static SKD_METHOD long long RayMovingSphereIntersection(float* basePos /* src: GUESS (low) */, float* targetPos /* src: GUESS (low) */, float* node /* src: GUESS (low) */, float* enterTime /* src: GUESS (low) */, float* exitTime /* src: GUESS (low) */); // sub_1412485b0
    static SKD_METHOD char BuildVOForMovingSphere(float baseValue /* src: GUESS (low) */, int* srcVec /* src: GUESS (medium) */, float delta /* src: GUESS (low) */, int* dstVec /* src: GUESS (medium) */, void* record__p); // sub_141248680
    static SKD_METHOD float* OffsetEdgeList(void* path__p, float offset, clib::BSScrapArray<void>* outArr); // sub_141249050
};
