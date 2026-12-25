// Struct_14051ada0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14051ad70;

struct Struct_14051ada0 {
    unsigned char _pad_0[0x8];
    Struct_14051ad70* unk08;                  // 08  (retail code: Struct_14051ad70)
    unsigned char _pad_10[0x20];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_14051ada0) == 0x48, "Struct_14051ada0 layout");
static_assert(offsetof(Struct_14051ada0, unk08) == 0x08, "Struct_14051ada0 layout");
static_assert(offsetof(Struct_14051ada0, unk30) == 0x30, "Struct_14051ada0 layout");
static_assert(offsetof(Struct_14051ada0, unk38) == 0x38, "Struct_14051ada0 layout");
static_assert(offsetof(Struct_14051ada0, unk40) == 0x40, "Struct_14051ada0 layout");
