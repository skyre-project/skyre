// name: PackageProcedureState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14046d520
// PackageProcedureState -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PackageProcedureState {
    unsigned char _pad_0[0x8];
    uint32_t targetHandle;                    // 08  std::uint32_t  // src: GUESS (confidence: high) (resolved by GetSmartPointer to the ref whose location the actor is moved to)
    unsigned char _pad_C[0x4];
    void* owner;                              // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint8_t flags;                            // 18  std::uint8_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint8_t isWaitingForLifeStateChange;      // 19  std::uint8_t  // src: GUESS (confidence: medium) (once set, the node succeeds only after the actor's life state changes)
    unsigned char _pad_1A[0x6];
};

static_assert(sizeof(PackageProcedureState) == 0x20, "PackageProcedureState layout");
static_assert(offsetof(PackageProcedureState, targetHandle) == 0x08, "PackageProcedureState layout");
static_assert(offsetof(PackageProcedureState, owner) == 0x10, "PackageProcedureState layout");
static_assert(offsetof(PackageProcedureState, flags) == 0x18, "PackageProcedureState layout");
static_assert(offsetof(PackageProcedureState, isWaitingForLifeStateChange) == 0x19, "PackageProcedureState layout");
