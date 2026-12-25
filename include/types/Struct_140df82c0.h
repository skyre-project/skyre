// Struct_140df82c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df82c0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    void* unk48;                              // 48  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_50[0x308];
    uint32_t unk358;                          // 358  std::uint32_t
    unsigned char _pad_35C[0x24];
    void* unk380;                             // 380
    unsigned char _pad_388[0x60];
    void* unk3E8;                             // 3E8
};

static_assert(sizeof(Struct_140df82c0) == 0x3F0, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk18) == 0x18, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk38) == 0x38, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk48) == 0x48, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk358) == 0x358, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk380) == 0x380, "Struct_140df82c0 layout");
static_assert(offsetof(Struct_140df82c0, unk3E8) == 0x3E8, "Struct_140df82c0 layout");
