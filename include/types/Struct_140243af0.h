// Struct_140243af0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x140244232, 0x40 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140243af0 {
    uint32_t unk00;                           // 00  std::uint32_t
    int32_t unk04;                            // 04  std::int32_t
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* frames;                             // 18  // src: GUESS (confidence: medium) (table of frames with 17 numbers each)
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x17];
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140243af0) == 0x40, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, unk00) == 0x00, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, unk04) == 0x04, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, unk10) == 0x10, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, frames) == 0x18, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, unk20) == 0x20, "Struct_140243af0 layout");
static_assert(offsetof(Struct_140243af0, unk38) == 0x38, "Struct_140243af0 layout");
