// Struct_141210f20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141210f20 {
    unsigned char _pad_0[0x4];
    uint32_t lockOwnerThread;                 // 04  std::uint32_t  // src: GUESS (confidence: medium) (compared with the current thread id before unlocking)
    uint32_t lockCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (recursion count of the spin lock)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
    void* phantom;                            // 30  // src: GUESS (confidence: medium) (world phantom moved to the tested box position)
};

static_assert(sizeof(Struct_141210f20) == 0x38, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, lockOwnerThread) == 0x04, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, lockCount) == 0x08, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, unk10) == 0x10, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, unk20) == 0x20, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, unk28) == 0x28, "Struct_141210f20 layout");
static_assert(offsetof(Struct_141210f20, phantom) == 0x30, "Struct_141210f20 layout");
