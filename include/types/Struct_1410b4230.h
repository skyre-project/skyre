// Struct_1410b4230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410b4230 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    uint64_t rotXx;                           // 10  std::uint64_t  // src: GUESS (confidence: medium) (first part of the first rotation row)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t rotZz;                           // 38  std::uint64_t  // src: GUESS (confidence: medium) (third part of the third rotation row)
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
};

static_assert(sizeof(Struct_1410b4230) == 0x50, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk00) == 0x00, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk08) == 0x08, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, rotXx) == 0x10, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk18) == 0x18, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk20) == 0x20, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk28) == 0x28, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk30) == 0x30, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, rotZz) == 0x38, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk40) == 0x40, "Struct_1410b4230 layout");
static_assert(offsetof(Struct_1410b4230, unk48) == 0x48, "Struct_1410b4230 layout");
