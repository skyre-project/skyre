// Struct_1414d7d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414d7d00 {
    unsigned char _pad_0[0x8];
    Struct_1414d7d00* next;                   // 08  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::InstructionStream::ArgumentSeqElem::pNext (old: unk08)
    uint32_t entryCount;                      // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of instructions in this chunk of the list)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1414d7d00) == 0x20, "Struct_1414d7d00 layout");
static_assert(offsetof(Struct_1414d7d00, next) == 0x08, "Struct_1414d7d00 layout");
static_assert(offsetof(Struct_1414d7d00, entryCount) == 0x10, "Struct_1414d7d00 layout");
static_assert(offsetof(Struct_1414d7d00, unk18) == 0x18, "Struct_1414d7d00 layout");
