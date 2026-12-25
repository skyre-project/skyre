// Struct_140383dd0 -- a plain struct without RTTI, found by its use: 9 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 9 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140383dd0 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* getFunction;                        // 20  // src: FO4_PDB (confidence: medium) BSScript::PropertyTypeInfo::kGetFunction (old: unk20)
    void* setFunction;                        // 28  // src: FO4_PDB (confidence: medium) BSScript::PropertyTypeInfo::kSetFunction (old: unk28)
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
};

static_assert(sizeof(Struct_140383dd0) == 0x38, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, unk08) == 0x08, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, unk10) == 0x10, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, unk18) == 0x18, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, getFunction) == 0x20, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, setFunction) == 0x28, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, unk30) == 0x30, "Struct_140383dd0 layout");
static_assert(offsetof(Struct_140383dd0, unk34) == 0x34, "Struct_140383dd0 layout");
