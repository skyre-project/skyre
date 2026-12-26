// BSScript::UnlinkedTypes::?A0xe61fef15::riteInstructionsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor {
    void* __vftable;                          // 00
    void* stringTable;                        // 08  // src: GUESS (confidence: high) (first argument of WriteToStorage, which writes strings through it)
    void* storage;                            // 10  // src: GUESS (confidence: high) (stream that bytes and arguments are written to)
    int32_t opcode;                           // 18  std::int32_t  // src: GUESS (confidence: high) (written to the stream as a byte, then compared with call opcodes 0x17 to 0x19)
    int32_t argumentIndex;                    // 1C  std::int32_t  // src: GUESS (confidence: high) (zeroed per instruction, raised per argument visit, tested for the count slot)
    int32_t argumentCount;                    // 20  std::int32_t  // src: GUESS (confidence: medium) (set per instruction; minus 2 or 3 is written as the variadic count literal)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, __vftable) == 0x00, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, stringTable) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, storage) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, opcode) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, argumentIndex) == 0x1C, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor, argumentCount) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor layout");
