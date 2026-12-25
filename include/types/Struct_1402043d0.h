// Struct_1402043d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402043d0 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unk18;                            // 18  std::int64_t
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1402043d0) == 0x28, "Struct_1402043d0 layout");
static_assert(offsetof(Struct_1402043d0, unk10) == 0x10, "Struct_1402043d0 layout");
static_assert(offsetof(Struct_1402043d0, unk18) == 0x18, "Struct_1402043d0 layout");
static_assert(offsetof(Struct_1402043d0, unk20) == 0x20, "Struct_1402043d0 layout");
