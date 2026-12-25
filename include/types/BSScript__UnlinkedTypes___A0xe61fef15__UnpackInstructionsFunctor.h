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

    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int EnterScope(int kind /* src: GUESS (low) */, void* unused /* src: GUESS (high) */, int extra /* src: GUESS (low) */); // sub_1414dbda0
    SKD_METHOD long long sub_1414dbe90(unsigned* in /* src: GUESS (low) */); // sub_1414dbe90
    SKD_METHOD void* sub_1414dcb40(char flags /* src: GUESS (medium) */); // sub_1414dcb40
};

static_assert(sizeof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor) == 0x40, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk08) == 0x08, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk10) == 0x10, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk18) == 0x18, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk20) == 0x20, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk28) == 0x28, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk30) == 0x30, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk34) == 0x34, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk38) == 0x38, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
static_assert(offsetof(BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor, unk3C) == 0x3C, "BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor layout");
