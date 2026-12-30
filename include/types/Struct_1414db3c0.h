// Struct_1414db3c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414db3c0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint8_t type[8];                          // 08  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Property::sType (old: unk08)
    void* getFunction;                        // 10  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Property::pGetFunction (old: unk10)
    void* setFunction;                        // 18  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Property::pSetFunction (old: unk18)
    uint8_t autoVar[8];                       // 20  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Property::sAutoVar (old: unk20)
    uint8_t docString[8];                     // 28  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::Property::sDocString (old: unk28)
    uint32_t userFlags;                       // 30  std::uint32_t  // src: GUESS (confidence: medium) (exchanged with the user flags of the other property)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1414db3c0) == 0x38, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, unk00) == 0x00, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, type) == 0x08, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, getFunction) == 0x10, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, setFunction) == 0x18, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, autoVar) == 0x20, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, docString) == 0x28, "Struct_1414db3c0 layout");
static_assert(offsetof(Struct_1414db3c0, userFlags) == 0x30, "Struct_1414db3c0 layout");
