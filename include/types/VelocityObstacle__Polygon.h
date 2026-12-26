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
    float boundsMinX;                        // 00  // src: FO4_PDB (confidence: high) Polygon::BoundsMin.x (first of six floats streamed in order by Read and Write)
    float boundsMinY;                        // 04  // src: FO4_PDB (confidence: high) Polygon::BoundsMin.y (second of six floats streamed in order by Read and Write)
    float boundsMinZ;                        // 08  // src: FO4_PDB (confidence: high) Polygon::BoundsMin.z (third of six floats streamed in order by Read and Write)
    float boundsMaxX;                        // 0C  // src: FO4_PDB (confidence: high) Polygon::BoundsMax.x (fourth of six floats streamed in order by Read and Write)
    float boundsMaxY;                        // 10  // src: FO4_PDB (confidence: high) Polygon::BoundsMax.y (fifth of six floats streamed in order by Read and Write)
    float boundsMaxZ;                        // 14  // src: FO4_PDB (confidence: high) Polygon::BoundsMax.z (sixth of six floats streamed in order by Read and Write)
    int32_t vertices;                        // 18  // src: FO4_PDB (confidence: high) Polygon::Vertices (small point array resized by Read after the bounds)
    unsigned char _pad_1C[0x4];
    char* vertexData;                        // 20  // src: GUESS (confidence: medium) (inline or heap storage of the point array, chosen by the sign of +0x18)
    unsigned char _pad_28[0x70];
    uint32_t verticesSize;                   // 98  // src: FO4_PDB (confidence: high) Polygon::Vertices.iSize (point count written before the points and bounding the loop)
};
static_assert(offsetof(VelocityObstacle__Polygon, verticesSize) == 0x98, "VelocityObstacle__Polygon layout");
