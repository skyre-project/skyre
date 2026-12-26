// VelocityObstacle__Polygon -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/VelocityObstacle__Polygon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VelocityObstacle__Polygon {
    SKD_METHOD unsigned* Polygon();                     // sub_141246ee0
    SKD_METHOD void Destruct_141246f40();               // sub_141246f40
    SKD_METHOD bool GetSide(float* point /* src: GUESS (high) */); // sub_1412471c0
    SKD_METHOD long long CheckRay(const float* src /* src: GUESS (low) */, const float* dst /* src: GUESS (low) */); // sub_1412472e0
    SKD_METHOD unsigned CheckRay_141247310(const float* segStart /* src: GUESS (high) */, const float* segEnd /* src: GUESS (high) */, char forwardOnly /* src: GUESS (medium) */, void* out__p); // sub_141247310
    SKD_METHOD long long Write(void* sink__p);          // sub_1412476d0
    SKD_METHOD long long Read(char* archive /* src: GUESS (medium) */); // sub_1412477d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00
    float unk04;                             // 04
    float unk08;                             // 08
    float unk0C;                             // 0C
    float unk10;                             // 10
    float unk14;                             // 14
    int32_t vertices;                        // 18  // src: GUESS (confidence: medium) (start of the small point array, resized on load; its sign selects the storage)
    unsigned char _pad_1C[0x4];
    char* vertexData;                        // 20  // src: GUESS (confidence: medium) (inline or heap storage of the point array, chosen by the sign of +0x18)
    unsigned char _pad_28[0x70];
    uint32_t vertexCount;                    // 98  // src: GUESS (confidence: high) (written before the vertices and bounds the loop over them)
};
static_assert(offsetof(VelocityObstacle__Polygon, vertexCount) == 0x98, "VelocityObstacle__Polygon layout");
