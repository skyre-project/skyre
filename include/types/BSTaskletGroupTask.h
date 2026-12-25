// name: BSTaskletGroupTask  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ec55d0
// BSTaskletGroupTask -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSTaskletGroupTask {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t owner;                           // 10  std::uint64_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint8_t groupLock[40];                    // 18  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 4 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (critical section entered around the update of the finished count)
    char unk40;                               // 40
    char isDoneSignalSuppressed;              // 41  // src: GUESS (confidence: medium) (when set, reaching pendingCount does not release the semaphore)
    char isCancelled;                         // 42  // src: GUESS (confidence: medium) (when set, group tasks are not processed and are completed instead of requeued)
    unsigned char _pad_43[0x5];
    int32_t pendingCount;                     // 48  std::int32_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
    int32_t refCount;                         // 4C  std::int32_t  // src: GUESS (confidence: medium) +0x4C (old: unk4C)
};

static_assert(sizeof(BSTaskletGroupTask) == 0x50, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, unk08) == 0x08, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, owner) == 0x10, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, groupLock) == 0x18, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, unk40) == 0x40, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, isDoneSignalSuppressed) == 0x41, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, isCancelled) == 0x42, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, pendingCount) == 0x48, "BSTaskletGroupTask layout");
static_assert(offsetof(BSTaskletGroupTask, refCount) == 0x4C, "BSTaskletGroupTask layout");
