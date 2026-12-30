// Struct_140cf4d20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 57 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 57 functions, 85 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d09ef0;

struct Struct_140cf4d20 {
    Struct_140d09ef0* chars;                  // 00  // src: GUESS (confidence: medium) (allocated text buffer of the string node)
    Struct_140cf4d20* unk08;                  // 08
    int32_t refCount;                         // 10  std::int32_t  // src: GUESS (confidence: medium) (counted up on use, node freed at zero)
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140cf4d20) == 0x20, "Struct_140cf4d20 layout");
static_assert(offsetof(Struct_140cf4d20, chars) == 0x00, "Struct_140cf4d20 layout");
static_assert(offsetof(Struct_140cf4d20, unk08) == 0x08, "Struct_140cf4d20 layout");
static_assert(offsetof(Struct_140cf4d20, refCount) == 0x10, "Struct_140cf4d20 layout");
static_assert(offsetof(Struct_140cf4d20, unk14) == 0x14, "Struct_140cf4d20 layout");
static_assert(offsetof(Struct_140cf4d20, unk18) == 0x18, "Struct_140cf4d20 layout");
