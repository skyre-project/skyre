// Struct_1411a4d50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411a4d50 {
    void* unk00;                              // 00
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    int64_t unk28;                            // 28  std::int64_t
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    unsigned char _pad_48[0x8];
    int64_t unk50;                            // 50  std::int64_t
    int64_t unk58;                            // 58  std::int64_t
    unsigned char _pad_60[0x28];
    int64_t unk88;                            // 88  std::int64_t
    int64_t unk90;                            // 90  std::int64_t
};

static_assert(sizeof(Struct_1411a4d50) == 0x98, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk00) == 0x00, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk08) == 0x08, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk10) == 0x10, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk18) == 0x18, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk20) == 0x20, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk28) == 0x28, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk30) == 0x30, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk38) == 0x38, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk40) == 0x40, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk50) == 0x50, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk58) == 0x58, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk88) == 0x88, "Struct_1411a4d50 layout");
static_assert(offsetof(Struct_1411a4d50, unk90) == 0x90, "Struct_1411a4d50 layout");
