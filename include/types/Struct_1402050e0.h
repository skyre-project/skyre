// Struct_1402050e0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402050e0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t taskCount;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (bounds the loop over the queued tasks)
    unsigned char _pad_14[0x4];
    uint32_t lockOwnerThread;                 // 18  std::uint32_t  // src: GUESS (confidence: medium) (compared with the current thread before unlocking)
    uint32_t lockCount;                       // 1C  std::uint32_t  // src: GUESS (confidence: medium) (recursion count of the lock, one means last unlock)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1402050e0) == 0x28, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, unk00) == 0x00, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, unk08) == 0x08, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, taskCount) == 0x10, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, lockOwnerThread) == 0x18, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, lockCount) == 0x1C, "Struct_1402050e0 layout");
static_assert(offsetof(Struct_1402050e0, unk20) == 0x20, "Struct_1402050e0 layout");
