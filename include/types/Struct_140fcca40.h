// Struct_140fcca40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fcca40 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140fcca40) == 0x18, "Struct_140fcca40 layout");
static_assert(offsetof(Struct_140fcca40, unk00) == 0x00, "Struct_140fcca40 layout");
static_assert(offsetof(Struct_140fcca40, unk0C) == 0x0C, "Struct_140fcca40 layout");
static_assert(offsetof(Struct_140fcca40, unk10) == 0x10, "Struct_140fcca40 layout");
