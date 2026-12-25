// Struct_140bb2d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bb2d60 {
    unsigned char _pad_0[0x30];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0xA];
    uint8_t unk42;                            // 42  std::uint8_t
    unsigned char _pad_43[0xD];
    int32_t stateVar;                         // 50  std::int32_t  // src: FO4_PDB (confidence: medium) BSIStateManagerModifier::m_iStateVar (old: unk50)
    unsigned char _pad_54[0x4];
    void* unk58;                              // 58
    int32_t unk60;                            // 60  std::int32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140bb2d60) == 0x68, "Struct_140bb2d60 layout");
static_assert(offsetof(Struct_140bb2d60, unk30) == 0x30, "Struct_140bb2d60 layout");
static_assert(offsetof(Struct_140bb2d60, unk42) == 0x42, "Struct_140bb2d60 layout");
static_assert(offsetof(Struct_140bb2d60, stateVar) == 0x50, "Struct_140bb2d60 layout");
static_assert(offsetof(Struct_140bb2d60, unk58) == 0x58, "Struct_140bb2d60 layout");
static_assert(offsetof(Struct_140bb2d60, unk60) == 0x60, "Struct_140bb2d60 layout");
