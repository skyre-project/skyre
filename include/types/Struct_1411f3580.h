// Struct_1411f3580 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f3580 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0xC];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x1054];
    uint8_t unk1090[16];                      // 1090  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    clib::BSTScatterTableBody requestMap;     // 10A0
};

static_assert(sizeof(Struct_1411f3580) == 0x10C8, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, unk28) == 0x28, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, unk38) == 0x38, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, unk1090) == 0x1090, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, requestMap.capacity) == 0x10A4, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, requestMap.sentinel) == 0x10B0, "Struct_1411f3580 layout");
static_assert(offsetof(Struct_1411f3580, requestMap.entries) == 0x10C0, "Struct_1411f3580 layout");
