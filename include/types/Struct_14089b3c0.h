// Struct_14089b3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14089b3c0 {
    int64_t unk00;                            // 00  std::int64_t
    uint8_t unk08[1];                         // 08  std::uint8_t [0x1]
    uint8_t unk09[1];                         // 09  std::uint8_t [0x1]
    uint8_t unk0A[1];                         // 0A  std::uint8_t [0x1]
    uint8_t unk0B[5];                         // 0B  std::uint8_t [0x5]
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_14089b3c0) == 0x20, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk00) == 0x00, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk08) == 0x08, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk09) == 0x09, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk0A) == 0x0A, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk0B) == 0x0B, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk10) == 0x10, "Struct_14089b3c0 layout");
static_assert(offsetof(Struct_14089b3c0, unk18) == 0x18, "Struct_14089b3c0 layout");
