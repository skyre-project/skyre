// BSScript::UnlinkedTypes::?A0xe61fef15::CountInstructionInfo -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo(); // slot 000 (no vtable struct)

    uint32_t bitCount;                        // 08  std::uint32_t  // src: GUESS (confidence: high) (adds 6 opcode bits, 9 count bits and each argument's bit stream size)
    unsigned char _pad_C[0x4];
    uint32_t fixedArgumentCount;              // 10  std::uint32_t  // src: GUESS (confidence: medium) (set per instruction; only arguments below it are sized, jump target excluded)
    uint32_t argumentIndex;                   // 14  std::uint32_t  // src: GUESS (confidence: high) (reset per instruction, raised once per argument visit)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int sub_1414dbac0(int opcode /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_1414dbac0
    SKD_METHOD long long sub_1414dbb10(void* ctx /* src: GUESS (low) */); // sub_1414dbb10
    SKD_METHOD BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo* sub_1414dc8d0(char flags /* src: GUESS (low) */); // sub_1414dc8d0
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo, bitCount) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo, fixedArgumentCount) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo, argumentIndex) == 0x14, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo, unk18) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo, unk1C) == 0x1C, "BSScript__UnlinkedTypes___A0xe61fef15__CountInstructionInfo layout");
