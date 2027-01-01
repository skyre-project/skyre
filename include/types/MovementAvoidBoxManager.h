// MovementAvoidBoxManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementAvoidBoxManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct MovementAvoidBoxManager {
    SKD_METHOD bool RemoveOperation(int id);            // sub_141210d10
    SKD_METHOD void RemoveAllPendingOperations(int aeResultToSend /* name src: FO4_PDB */); // sub_141210df0
    SKD_METHOD unsigned long Update();                  // sub_141210f20
    SKD_METHOD char CheckAvoidBox(float* xform /* src: GUESS (low) */, void* hitResult__p); // sub_1412110c0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint32_t lockOwnerThread;                 // 04  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    uint32_t lockCount;                       // 08  std::uint32_t  // src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_C[0x4];
    uint64_t pendingOperations;               // 10  std::uint64_t  // src: GUESS (confidence: medium) (array of waiting operations with location and result)
    unsigned char _pad_18[0x8];
    uint32_t pendingOperationCount;           // 20  std::uint32_t  // src: GUESS (confidence: medium) (size of the operation array, reset after removal)
    unsigned char _pad_24[0x4];
    void* boxShape;                           // 28  // src: GUESS (confidence: medium) (ref-counted shape whose half extents are set per test)
    void* phantom;                            // 30  // src: GUESS (confidence: medium) (ref-counted world object moved to test for overlaps)
};
static_assert(offsetof(MovementAvoidBoxManager, lockOwnerThread) == 0x04, "MovementAvoidBoxManager layout");
static_assert(offsetof(MovementAvoidBoxManager, lockCount) == 0x08, "MovementAvoidBoxManager layout");
static_assert(offsetof(MovementAvoidBoxManager, pendingOperations) == 0x10, "MovementAvoidBoxManager layout");
static_assert(offsetof(MovementAvoidBoxManager, pendingOperationCount) == 0x20, "MovementAvoidBoxManager layout");
static_assert(offsetof(MovementAvoidBoxManager, boxShape) == 0x28, "MovementAvoidBoxManager layout");
static_assert(offsetof(MovementAvoidBoxManager, phantom) == 0x30, "MovementAvoidBoxManager layout");
