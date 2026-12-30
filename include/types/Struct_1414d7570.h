// Struct_1414d7570 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1414d7d00;

struct Struct_1414d7570 {
    uint64_t scrapHeap;                       // 00  std::uint64_t  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::InstructionStream::pScrapHeap
    uint32_t instructionCount;                // 08  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loop over all instructions)
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t localVarBitCount;                // 10  std::uint32_t  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::InstructionStream::uiLocalVarBitCount (old: unk10)
    uint32_t memberVarBitCount;               // 14  std::uint32_t  // src: FO4_PDB (confidence: medium) BSScript::UnlinkedTypes::InstructionStream::uiMemberVarBitCount (old: unk14)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t instructions;                    // 20  std::uint64_t  // src: GUESS (confidence: medium) (records indexed by instruction number and given to the visitor)
    uint64_t unk28;                           // 28  std::uint64_t
    Struct_1414d7d00* head;                   // 30  (retail code: Struct_1414d7d00)  // src: FO4_PDB (confidence: high) BSScript::UnlinkedTypes::InstructionStream::pHead (old: unk30)
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_1414d7570) == 0x48, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, scrapHeap) == 0x00, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, instructionCount) == 0x08, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, unk0C) == 0x0C, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, localVarBitCount) == 0x10, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, memberVarBitCount) == 0x14, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, unk18) == 0x18, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, instructions) == 0x20, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, unk28) == 0x28, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, head) == 0x30, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, unk38) == 0x38, "Struct_1414d7570 layout");
static_assert(offsetof(Struct_1414d7570, unk40) == 0x40, "Struct_1414d7570 layout");
