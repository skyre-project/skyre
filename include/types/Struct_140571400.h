// Struct_140571400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401bb0c0;
struct Struct_140cf5a40;

struct Struct_140571400 {
    Struct_140cf5a40* unk00;                  // 00
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    Struct_1401bb0c0* unk10;                  // 10
};

static_assert(sizeof(Struct_140571400) == 0x18, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, unk00) == 0x00, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, unk08) == 0x08, "Struct_140571400 layout");
static_assert(offsetof(Struct_140571400, unk10) == 0x10, "Struct_140571400 layout");
