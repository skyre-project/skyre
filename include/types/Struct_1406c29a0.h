// Struct_1406c29a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c29a0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1406c29a0) == 0x38, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk00) == 0x00, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk08) == 0x08, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk10) == 0x10, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk18) == 0x18, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk20) == 0x20, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk28) == 0x28, "Struct_1406c29a0 layout");
static_assert(offsetof(Struct_1406c29a0, unk30) == 0x30, "Struct_1406c29a0 layout");
