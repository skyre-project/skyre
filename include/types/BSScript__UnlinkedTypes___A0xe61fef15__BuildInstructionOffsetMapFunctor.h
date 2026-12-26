// BSScript::UnlinkedTypes::?A0xe61fef15::BuildInstructionOffsetMapFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor(); // slot 000 (no vtable struct)

    uint32_t currentInstruction;              // 08  std::uint32_t  // src: FO4_PDB (confidence: medium) BuildInstructionOffsetMapFunctor::uiCurrentInstruction (counter stored into the map and raised per instruction visit; same position)
    unsigned char _pad_C[0x4];
    clib::BSTScatterTable instructionMap;      // 10  BSTScatterTable  // src: FO4_PDB (confidence: medium) BuildInstructionOffsetMapFunctor::InstructionMap (map filled with the visited value and running index; same position)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long sub_1414dbcf0(long long unused /* src: GUESS (high) */, int value /* src: GUESS (low) */); // sub_1414dbcf0
    SKD_METHOD BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor* Destruct_1414dc860(char flags /* src: GUESS (medium) */); // sub_1414dc860
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor) == 0x40, "BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor, currentInstruction) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor, instructionMap) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__BuildInstructionOffsetMapFunctor layout");
