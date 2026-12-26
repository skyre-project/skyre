// name: PackageAcquireStateData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14045db50
// PackageAcquireStateData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PackageAcquireStateData {
    unsigned char _pad_0[0xC];
    uint32_t acquireRefHandle;                // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (handle of the reference that ProcessHigh acts on, set to null on reset)
    uint32_t state;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint64_t targetHandle;                    // 18  std::uint64_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
};

static_assert(sizeof(PackageAcquireStateData) == 0x20, "PackageAcquireStateData layout");
static_assert(offsetof(PackageAcquireStateData, acquireRefHandle) == 0x0C, "PackageAcquireStateData layout");
static_assert(offsetof(PackageAcquireStateData, state) == 0x10, "PackageAcquireStateData layout");
static_assert(offsetof(PackageAcquireStateData, targetHandle) == 0x18, "PackageAcquireStateData layout");
