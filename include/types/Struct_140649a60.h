// Struct_140649a60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140649a60 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[56];                        // 08  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unk40;                            // 40  std::int64_t
    unsigned char _pad_48[0x38];
    int64_t unk80;                            // 80  std::int64_t
    unsigned char _pad_88[0x38];
    int64_t unkC0;                            // C0  std::int64_t
    uint64_t unkC8;                           // C8  std::uint64_t
};

static_assert(sizeof(Struct_140649a60) == 0xD0, "Struct_140649a60 layout");
static_assert(offsetof(Struct_140649a60, unk08) == 0x08, "Struct_140649a60 layout");
static_assert(offsetof(Struct_140649a60, unk40) == 0x40, "Struct_140649a60 layout");
static_assert(offsetof(Struct_140649a60, unk80) == 0x80, "Struct_140649a60 layout");
static_assert(offsetof(Struct_140649a60, unkC0) == 0xC0, "Struct_140649a60 layout");
static_assert(offsetof(Struct_140649a60, unkC8) == 0xC8, "Struct_140649a60 layout");
