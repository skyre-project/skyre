// Struct_14045c4f0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045c4f0 {
    uint64_t parameters;                      // 00  std::uint64_t  // src: GUESS (confidence: medium) (array of eight byte parameters walked to its end)
    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint8_t pointerMode;                      // 18  std::uint8_t  // src: FO4_PDB (confidence: high) BGSProcedureBase::ParameterArray::bPointerMode (old: unk18)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_14045c4f0) == 0x20, "Struct_14045c4f0 layout");
static_assert(offsetof(Struct_14045c4f0, parameters) == 0x00, "Struct_14045c4f0 layout");
static_assert(offsetof(Struct_14045c4f0, unk10) == 0x10, "Struct_14045c4f0 layout");
static_assert(offsetof(Struct_14045c4f0, pointerMode) == 0x18, "Struct_14045c4f0 layout");
