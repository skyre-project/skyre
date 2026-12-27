// hkgpTriangulatorType -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_0A/hkgpTriangulatorType.cpp;
// keep it in step with the class file.
// REAL BASES: hkgpTriangulatorBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkgpTriangulatorBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkgpTriangulatorBase.h"

struct hkgpTriangulatorType;

struct hkgpTriangulatorType_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkgpTriangulatorType* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkgpTriangulatorType* self);
    /* 002 */ void (*calcContentStatistics)(hkgpTriangulatorType* self, void* collector, void* class_);
};
static_assert(sizeof(hkgpTriangulatorType_vtbl) == 0x18, "hkgpTriangulatorType vtable");

struct hkgpTriangulatorType : public hkgpTriangulatorBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkgpTriangulatorType();             // slot 000

    // flat union member was: const hkgpTriangulatorType_vtbl* vtbl;        // classhdr: vtable access

    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    uint8_t unk20[24];                        // 20  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk38[24];                        // 38  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk50;                              // 50
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD hkgpTriangulatorType* DeletingDtor(unsigned int flags /* src: GUESS (high) */);     // sub_141151380
};

static_assert(sizeof(hkgpTriangulatorType) == 0x60, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, memSizeAndFlags) == 0x08, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, referenceCount) == 0x0A, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk10) == 0x10, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk20) == 0x20, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk38) == 0x38, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk50) == 0x50, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk58) == 0x58, "hkgpTriangulatorType layout");
static_assert(offsetof(hkgpTriangulatorType, unk5C) == 0x5C, "hkgpTriangulatorType layout");
