// PathFollowerStateUpdateData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/PathFollowerStateUpdateData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathFollowerStateUpdateData {
    SKD_METHOD void* Construct_1412455b0(void* refObj__p, volatile long** refCounter /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, void* extra30__p, void* extra38__p, float valueA /* src: GUESS (low) */, float valueB /* src: GUESS (low) */); // sub_1412455b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* position;                           // 00  src: GUESS (medium)
    void* positionTail;                       // 08  src: GUESS (low)
    void* angles;                             // 10  src: GUESS (low)
    void* request;                            // 18  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::spRequest)
    void* path;                               // 20  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::spPath)
    void* movementState;                      // 28  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::rMovementState)
    void* unk30;                              // 30
    void* unk38;                              // 38
    float valueA;                             // 40  src: GUESS (low)
    float valueB;                             // 44  src: GUESS (low)
};
static_assert(offsetof(PathFollowerStateUpdateData, valueB) == 0x44, "PathFollowerStateUpdateData layout");
