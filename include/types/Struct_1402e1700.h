// Struct_1402e1700 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402e1700 {
    uint8_t saveFlags;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) (bits collected about the physics state to be saved)
    unsigned char _pad_1[0x3];
    int32_t unk04;                            // 04  std::int32_t
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    void* unk10;                              // 10
    void* unk18;                              // 18
    int64_t unk20;                            // 20  std::int64_t
};

static_assert(sizeof(Struct_1402e1700) == 0x28, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, saveFlags) == 0x00, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk04) == 0x04, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk08) == 0x08, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk0C) == 0x0C, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk10) == 0x10, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk18) == 0x18, "Struct_1402e1700 layout");
static_assert(offsetof(Struct_1402e1700, unk20) == 0x20, "Struct_1402e1700 layout");
