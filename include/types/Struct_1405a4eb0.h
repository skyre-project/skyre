// Struct_1405a4eb0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405a4eb0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint8_t unk34[4];                         // 34  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_1405a4eb0) == 0x38, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk00) == 0x00, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk08) == 0x08, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk10) == 0x10, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk14) == 0x14, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk18) == 0x18, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk20) == 0x20, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk28) == 0x28, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk30) == 0x30, "Struct_1405a4eb0 layout");
static_assert(offsetof(Struct_1405a4eb0, unk34) == 0x34, "Struct_1405a4eb0 layout");
