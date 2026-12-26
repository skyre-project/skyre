// BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor(); // slot 000 (no vtable struct)

    void* stringTable;                        // 08  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::StringTable (passed as the string table when an argument is written; six fields in FO4 order)
    void* output;                             // 10  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::rOutput (the storage that bytes and arguments are written to; same run of fields)
    uint32_t opcode;                          // 18  std::uint32_t  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::eOpcode (set to the opcode written and compared against opcode values)
    uint32_t curArgument;                     // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::uiCurArgument (reset with each opcode and incremented once per argument)
    uint32_t numArguments;                    // 20  std::uint32_t  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::uiNumArguments (set with each opcode to the argument count and used to count extra arguments)
    uint8_t valid;                            // 24  std::uint8_t  // src: FO4_PDB (confidence: high) WriteInstructionsFunctor::bValid (cleared when a write fails and gates all further writes)
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int WriteByte(int value /* src: GUESS (medium) */, int mode /* src: GUESS (low) */); // sub_1414dbb70
    SKD_METHOD bool Step(void* context /* src: GUESS (medium) */); // sub_1414dbc20
    SKD_METHOD void** Destruct_1414dcbc0(char flags /* src: GUESS (high) */); // sub_1414dcbc0
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, stringTable) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, output) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, opcode) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, curArgument) == 0x1C, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, numArguments) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, valid) == 0x24, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
