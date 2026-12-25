// Struct_1402bbe40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402bbe40 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x20];
    float unk24;                              // 24
    unsigned char _pad_28[0x30];
    char unk58;                               // 58
    unsigned char _pad_59[0x7];
};

static_assert(sizeof(Struct_1402bbe40) == 0x60, "Struct_1402bbe40 layout");
static_assert(offsetof(Struct_1402bbe40, unk00) == 0x00, "Struct_1402bbe40 layout");
static_assert(offsetof(Struct_1402bbe40, unk24) == 0x24, "Struct_1402bbe40 layout");
static_assert(offsetof(Struct_1402bbe40, unk58) == 0x58, "Struct_1402bbe40 layout");
