// Struct_140a9f1e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a9f1e0 {
    void* unk00;                              // 00
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x8];
    int64_t unk18;                            // 18  std::int64_t
    unsigned char _pad_20[0x8];
    int64_t unk28;                            // 28  std::int64_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x5];
    char unk39;                               // 39
    unsigned char _pad_3A[0x6];
};

static_assert(sizeof(Struct_140a9f1e0) == 0x40, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk00) == 0x00, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk08) == 0x08, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk18) == 0x18, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk28) == 0x28, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk30) == 0x30, "Struct_140a9f1e0 layout");
static_assert(offsetof(Struct_140a9f1e0, unk39) == 0x39, "Struct_140a9f1e0 layout");
