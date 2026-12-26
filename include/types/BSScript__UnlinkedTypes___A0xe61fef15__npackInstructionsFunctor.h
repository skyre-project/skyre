// BSScript::UnlinkedTypes::?A0xe61fef15::npackInstructionsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor {
    void* __vftable;                          // 00
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* jumpTargetMap;                      // 10  // src: GUESS (confidence: medium) (hash map that turns a jump argument into an instruction index)
    int32_t defaultJumpTarget;                // 18  std::int32_t  // src: GUESS (confidence: medium) (target index used when the jump argument is not in the map)
    unsigned char _pad_1C[0x4];
    void* scrapHeap;                          // 20  // src: GUESS (confidence: high) (heap the instruction builder is allocated from and freed to)
    void* instructionBuilder;                 // 28  // src: GUESS (confidence: high) (InstructionBuilder allocated per instruction; arguments are appended to it)
    int32_t instructionCount;                 // 30  std::int32_t  // src: GUESS (confidence: high) (incremented per instruction; used to turn a jump target into a relative offset)
    uint32_t currentOpcode;                   // 34  std::uint32_t  // src: GUESS (confidence: high) (set from the instruction kind; opcodes 0x14-0x16 get their last argument remapped)
    int32_t argumentIndex;                    // 38  std::int32_t  // src: GUESS (confidence: high) (zeroed for each instruction and incremented after each argument)
    int32_t argumentCount;                    // 3C  std::int32_t  // src: GUESS (confidence: medium) (compared with the argument index to find the last argument)
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor) == 0x40, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, __vftable) == 0x00, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, unk08) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, jumpTargetMap) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, defaultJumpTarget) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, scrapHeap) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, instructionBuilder) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, instructionCount) == 0x30, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, currentOpcode) == 0x34, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, argumentIndex) == 0x38, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor, argumentCount) == 0x3C, "BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor layout");
