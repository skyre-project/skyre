// BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor(); // slot 000 (no vtable struct)

    uint64_t outputStream;                    // 08  std::uint64_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::rOutputStream (run of members in the same order; copied into each new builder as its output)
    void* instructionOffsetMap;               // 10  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::InstructionOffsetMap (run of members in the same order; map looked up to resolve jump targets)
    uint32_t numInstructionsC;                // 18  std::uint32_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::uiNumInstructionsC (run of members in the same order; jump target used when the map has no entry)
    unsigned char _pad_1C[0x4];
    void* scrapHeap;                          // 20  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::pScrapHeap (run of members in the same order; heap the instruction builder is allocated from)
    void* currentBuilder;                     // 28  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::pCurrentBuilder (run of members in the same order; the builder that arguments are appended to)
    uint32_t nextInstruction;                 // 30  std::uint32_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::uiNextInstruction (run of members in the same order; raised once per instruction entered)
    uint32_t curOpcode;                       // 34  std::uint32_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::eCurOpcode (run of members in the same order; stores the opcode of the current instruction)
    uint32_t curArgument;                     // 38  std::uint32_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::uiCurArgument (run of members in the same order; argument index, reset per instruction)
    uint32_t numArguments;                    // 3C  std::uint32_t  // src: FO4_PDB (confidence: high) UnpackInstructionsFunctor::uiNumArguments (run of members in the same order; argument count of the current instruction)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int EnterScope(int kind /* src: GUESS (low) */, void* unused /* src: GUESS (high) */, int extra /* src: GUESS (low) */); // sub_1414dbda0
    SKD_METHOD long long sub_1414dbe90(unsigned* in /* src: GUESS (low) */); // sub_1414dbe90
    SKD_METHOD void* sub_1414dcb40(char flags /* src: GUESS (medium) */); // sub_1414dcb40
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor) == 0x40, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, outputStream) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, instructionOffsetMap) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, numInstructionsC) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, scrapHeap) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, currentBuilder) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, nextInstruction) == 0x30, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, curOpcode) == 0x34, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, curArgument) == 0x38, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, numArguments) == 0x3C, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
