// Struct_1401c0c70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401c0c70 {
    unsigned char _pad_0[0x32];
    uint16_t unk32;                           // 32  std::uint16_t
    unsigned char _pad_34[0xC];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1401c0c70) == 0x48, "Struct_1401c0c70 layout");
static_assert(offsetof(Struct_1401c0c70, unk32) == 0x32, "Struct_1401c0c70 layout");
static_assert(offsetof(Struct_1401c0c70, unk40) == 0x40, "Struct_1401c0c70 layout");
