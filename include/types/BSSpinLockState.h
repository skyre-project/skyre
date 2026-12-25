// name: BSSpinLockState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140fee1d0
// BSSpinLockState -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSSpinLockState {
    uint32_t owningThread;                    // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t lockCount;                       // 04  std::uint32_t  // src: GUESS (confidence: medium) +0x4 (old: unk04)
};

static_assert(sizeof(BSSpinLockState) == 0x8, "BSSpinLockState layout");
static_assert(offsetof(BSSpinLockState, owningThread) == 0x00, "BSSpinLockState layout");
static_assert(offsetof(BSSpinLockState, lockCount) == 0x04, "BSSpinLockState layout");
