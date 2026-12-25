// Struct_1401d5ac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401d5ac0 {
    int32_t unk00;                            // 00  std::int32_t
    int16_t unk04;                            // 04  std::int16_t
    unsigned char _pad_6[0x2];
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1401d5ac0) == 0x20, "Struct_1401d5ac0 layout");
static_assert(offsetof(Struct_1401d5ac0, unk00) == 0x00, "Struct_1401d5ac0 layout");
static_assert(offsetof(Struct_1401d5ac0, unk04) == 0x04, "Struct_1401d5ac0 layout");
static_assert(offsetof(Struct_1401d5ac0, unk08) == 0x08, "Struct_1401d5ac0 layout");
static_assert(offsetof(Struct_1401d5ac0, unk10) == 0x10, "Struct_1401d5ac0 layout");
static_assert(offsetof(Struct_1401d5ac0, unk18) == 0x18, "Struct_1401d5ac0 layout");
