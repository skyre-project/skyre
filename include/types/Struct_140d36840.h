// Struct_140d36840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d36840 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x9];
    char unk19;                               // 19
    unsigned char _pad_1A[0x6];
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    int64_t unk30;                            // 30  std::int64_t
    unsigned char _pad_38[0x8];
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
    int64_t unk50;                            // 50  std::int64_t
};

static_assert(sizeof(Struct_140d36840) == 0x58, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk00) == 0x00, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk08) == 0x08, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk19) == 0x19, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk20) == 0x20, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk28) == 0x28, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk30) == 0x30, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk40) == 0x40, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk48) == 0x48, "Struct_140d36840 layout");
static_assert(offsetof(Struct_140d36840, unk50) == 0x50, "Struct_140d36840 layout");
