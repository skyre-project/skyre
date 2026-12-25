// Struct_1406374d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406374d0 {
    uint32_t formID;                          // 00  std::uint32_t  // src: FO4_PDB (confidence: high) BGSLoadFormData::iFormID (old: unk00)
    unsigned char _pad_4[0xC];
    uint64_t form;                            // 10  std::uint64_t  // src: FO4_PDB (confidence: high) BGSLoadFormData::pForm (old: unk10)
    unsigned char _pad_18[0x8];
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_1406374d0) == 0x28, "Struct_1406374d0 layout");
static_assert(offsetof(Struct_1406374d0, formID) == 0x00, "Struct_1406374d0 layout");
static_assert(offsetof(Struct_1406374d0, form) == 0x10, "Struct_1406374d0 layout");
static_assert(offsetof(Struct_1406374d0, unk20) == 0x20, "Struct_1406374d0 layout");
