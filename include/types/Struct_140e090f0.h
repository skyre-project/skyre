// Struct_140e090f0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e090f0 {
    unsigned char _pad_0[0x20];
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    void* loadTaskData;                       // 38  // src: GUESS (confidence: medium) (passed as load task data to find a resource by id)
    unsigned char _pad_40[0x8];
    uint8_t unk48[840];                       // 48  std::uint8_t [0x348]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk390;                          // 390  std::uint32_t
    unsigned char _pad_394[0x54];
    uint64_t unk3E8;                          // 3E8  std::uint64_t
};

static_assert(sizeof(Struct_140e090f0) == 0x3F0, "Struct_140e090f0 layout");
static_assert(offsetof(Struct_140e090f0, unk20) == 0x20, "Struct_140e090f0 layout");
static_assert(offsetof(Struct_140e090f0, loadTaskData) == 0x38, "Struct_140e090f0 layout");
static_assert(offsetof(Struct_140e090f0, unk48) == 0x48, "Struct_140e090f0 layout");
static_assert(offsetof(Struct_140e090f0, unk390) == 0x390, "Struct_140e090f0 layout");
static_assert(offsetof(Struct_140e090f0, unk3E8) == 0x3E8, "Struct_140e090f0 layout");
