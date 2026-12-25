// Struct_14046cf60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14121e1b2, 0x20 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14046cf60 {
    void* unk00;                              // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_14046cf60) == 0x20, "Struct_14046cf60 layout");
static_assert(offsetof(Struct_14046cf60, unk00) == 0x00, "Struct_14046cf60 layout");
static_assert(offsetof(Struct_14046cf60, unk08) == 0x08, "Struct_14046cf60 layout");
static_assert(offsetof(Struct_14046cf60, unk10) == 0x10, "Struct_14046cf60 layout");
static_assert(offsetof(Struct_14046cf60, unk18) == 0x18, "Struct_14046cf60 layout");
