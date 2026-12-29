// PathSmootherAddNodeForWaterPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/PathSmootherAddNodeForWaterPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct PathSmootherAddNodeForWaterPath {
    SKD_METHOD void* Construct_1412416e0(long long ptr40 /* src: GUESS (low) */, long long ptr48 /* src: GUESS (low) */, long long ptr50 /* src: GUESS (low) */, long long ptr20 /* src: GUESS (low) */, long long ptr28 /* src: GUESS (low) */, long long ptr30 /* src: GUESS (low) */, float planeDist /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_1412416e0
    SKD_METHOD char sub_141241770(float* record /* src: GUESS (medium) */); // sub_141241770

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    int32_t nodeCount;                       // 18  // src: GUESS (confidence: medium) (size of the scrap array the object is built on; nothing done when zero)
    unsigned char _pad_1C[0x4];
    void* startLocation;                     // 20  // src: GUESS (confidence: medium) (inserted at index 0 of the location array before generating)
    void* endLocation;                       // 28  // src: GUESS (confidence: medium) (appended to the end of the location array before generating)
    void* unitDelta;                         // 30  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rUnitDelta)
    float actorRadius;                       // 38  // src: FO4_PDB (confidence: high) PathSmootherAddNodeForWaterPath::fActorRadius (between the unit delta and the maximum distance, as in Fallout 4)
    float maxDistanceFromNavmesh;            // 3C  // src: FO4_PDB (confidence: high) PathSmootherAddNodeForWaterPath::fMaxDistanceFromNavmesh (same place in an agreeing run of fields, filled from the same setting)
    void* pointOnPlane;                      // 40  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPointOnPlane)
    void* planeNormal;                       // 48  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rPlaneNormal)
    void* outNodes;                          // 50  // src: FO4_PDB (confidence: medium) (PathSmootherAddNodeForWaterPath::rOutNodes)
};
static_assert(offsetof(PathSmootherAddNodeForWaterPath, outNodes) == 0x50, "PathSmootherAddNodeForWaterPath layout");
