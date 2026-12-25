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

    void* unk08;                              // 08
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint8_t unk24;                            // 24  std::uint8_t
    unsigned char _pad_25[0x3];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int WriteByte(int value /* src: GUESS (medium) */, int mode /* src: GUESS (low) */); // sub_1414dbb70
    SKD_METHOD bool Step(void* context /* src: GUESS (medium) */); // sub_1414dbc20
    SKD_METHOD void** Destruct_1414dcbc0(char flags /* src: GUESS (high) */); // sub_1414dcbc0
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk08) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk10) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk18) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk1C) == 0x1C, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk20) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor, unk24) == 0x24, "BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor layout");
