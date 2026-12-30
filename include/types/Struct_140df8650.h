// Struct_140df8650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df8650 {
    unsigned char _pad_0[0x20];
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]
    void* loadTaskData;                       // 38  // src: GUESS (confidence: medium) (load task data with first import and data allocator)
    unsigned char _pad_40[0x8];
    uint8_t unk48[764];                       // 48  std::uint8_t [0x2FC]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk344;                          // 344  std::uint32_t
    unsigned char _pad_348[0x8];
    uint32_t unk350;                          // 350  std::uint32_t
    unsigned char _pad_354[0x14];
    void* unk368;                             // 368
    unsigned char _pad_370[0x60];
    uint64_t unk3D0;                          // 3D0  std::uint64_t
    uint64_t unk3D8;                          // 3D8  std::uint64_t
    uint64_t unk3E0;                          // 3E0  std::uint64_t
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140df8650) == 0x3F0, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk20) == 0x20, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, loadTaskData) == 0x38, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk48) == 0x48, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk344) == 0x344, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk350) == 0x350, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk368) == 0x368, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk3D0) == 0x3D0, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk3D8) == 0x3D8, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk3E0) == 0x3E0, "Struct_140df8650 layout");
static_assert(offsetof(Struct_140df8650, unk3E8) == 0x3E8, "Struct_140df8650 layout");
