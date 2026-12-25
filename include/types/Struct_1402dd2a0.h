// Struct_1402dd2a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x1402dcbc6, 0x30 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402dd2a0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_1402dd2a0) == 0x30, "Struct_1402dd2a0 layout");
static_assert(offsetof(Struct_1402dd2a0, unk08) == 0x08, "Struct_1402dd2a0 layout");
static_assert(offsetof(Struct_1402dd2a0, unk10) == 0x10, "Struct_1402dd2a0 layout");
static_assert(offsetof(Struct_1402dd2a0, unk18) == 0x18, "Struct_1402dd2a0 layout");
static_assert(offsetof(Struct_1402dd2a0, unk20) == 0x20, "Struct_1402dd2a0 layout");
static_assert(offsetof(Struct_1402dd2a0, unk28) == 0x28, "Struct_1402dd2a0 layout");
