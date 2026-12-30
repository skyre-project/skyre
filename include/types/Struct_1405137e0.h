// Struct_1405137e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405137e0 {
    unsigned char _pad_0[0x120];
    uint32_t currentQueueIndex;               // 120  std::uint32_t  // src: GUESS (confidence: medium) (start in the ring of eight queues, masked with seven)
    unsigned char _pad_124[0x34];
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x4];
    void* streamLocation;                     // 160  // src: GUESS (confidence: low) (passed on when an entry stream is opened)
    uint8_t unk168[20480];                    // 168  std::uint8_t [0x5000]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk5168[4096];                    // 5168  std::uint8_t [0x1000]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk6168;                          // 6168  std::int32_t
    unsigned char _pad_616C[0x4];
};

static_assert(sizeof(Struct_1405137e0) == 0x6170, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, currentQueueIndex) == 0x120, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, unk158) == 0x158, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, streamLocation) == 0x160, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, unk168) == 0x168, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, unk5168) == 0x5168, "Struct_1405137e0 layout");
static_assert(offsetof(Struct_1405137e0, unk6168) == 0x6168, "Struct_1405137e0 layout");
