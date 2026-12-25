// Struct_1414d8fc0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414d8fc0 {
    uint64_t builder;                         // 00  std::uint64_t  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::InstructionBuilder::rBuilder (old: unk00)
    uint32_t unk08;                           // 08  std::uint32_t
    uint8_t unk0C;                            // 0C  std::uint8_t
    unsigned char _pad_D[0x3];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1414d8fc0) == 0x38, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, builder) == 0x00, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk08) == 0x08, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk0C) == 0x0C, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk10) == 0x10, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk18) == 0x18, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk20) == 0x20, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk28) == 0x28, "Struct_1414d8fc0 layout");
static_assert(offsetof(Struct_1414d8fc0, unk30) == 0x30, "Struct_1414d8fc0 layout");
