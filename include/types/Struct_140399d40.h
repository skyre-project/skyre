// Struct_140399d40 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_14039a790;

struct Struct_140399d40 {
    uint64_t quest;                           // 00  std::uint64_t  // src: FO4_PDB (confidence: medium) InstanceDataParserFunc::pQuest (old: unk00)
    Struct_14039a790* textData;               // 08  (retail code: Struct_14039a790)  // src: FO4_PDB (confidence: medium) InstanceDataParserFunc::pTextData (old: unk08)
    uint64_t resultText;                      // 10  std::uint64_t  // src: GUESS (confidence: medium) (string the parsed name or date is written into and returned)
};

static_assert(sizeof(Struct_140399d40) == 0x18, "Struct_140399d40 layout");
static_assert(offsetof(Struct_140399d40, quest) == 0x00, "Struct_140399d40 layout");
static_assert(offsetof(Struct_140399d40, textData) == 0x08, "Struct_140399d40 layout");
static_assert(offsetof(Struct_140399d40, resultText) == 0x10, "Struct_140399d40 layout");
