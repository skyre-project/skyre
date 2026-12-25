// Struct_140d12190 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140d10e80;

struct Struct_140d12190 {
    void* unk00;                              // 00
    Struct_140d10e80* unk08;                  // 08
    uint8_t unk10[1];                         // 10  std::uint8_t [0x1]
    char unk11;                               // 11
    unsigned char _pad_12[0x6];
};

static_assert(sizeof(Struct_140d12190) == 0x18, "Struct_140d12190 layout");
static_assert(offsetof(Struct_140d12190, unk00) == 0x00, "Struct_140d12190 layout");
static_assert(offsetof(Struct_140d12190, unk08) == 0x08, "Struct_140d12190 layout");
static_assert(offsetof(Struct_140d12190, unk10) == 0x10, "Struct_140d12190 layout");
static_assert(offsetof(Struct_140d12190, unk11) == 0x11, "Struct_140d12190 layout");
