// Struct_141212860 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141212860 {
    unsigned char _pad_0[0x4];
    uint8_t unk04[12];                        // 04  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* pendingOperations;                  // 10  // src: GUESS (confidence: medium) (array of operations cancelled by the remove pending function)
    unsigned char _pad_18[0x8];
    uint32_t pendingOperationCount;           // 20  std::uint32_t  // src: GUESS (confidence: medium) (number of pending operations, zeroed after removing all)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141212860) == 0x28, "Struct_141212860 layout");
static_assert(offsetof(Struct_141212860, unk04) == 0x04, "Struct_141212860 layout");
static_assert(offsetof(Struct_141212860, pendingOperations) == 0x10, "Struct_141212860 layout");
static_assert(offsetof(Struct_141212860, pendingOperationCount) == 0x20, "Struct_141212860 layout");
