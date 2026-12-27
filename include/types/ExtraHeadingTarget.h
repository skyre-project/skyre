// ExtraHeadingTarget -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHeadingTarget.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct ExtraHeadingTarget;

struct ExtraHeadingTarget_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHeadingTarget* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHeadingTarget* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHeadingTarget_vtbl) == 0x18, "ExtraHeadingTarget vtable");

struct ExtraHeadingTarget : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHeadingTarget();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401853c0

    // flat union member was: const ExtraHeadingTarget_vtbl* vtbl;          // classhdr: vtable access

    uint32_t target;                          // 10  ObjectRefHandle
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraHeadingTarget* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cca0
};

static_assert(sizeof(ExtraHeadingTarget) == 0x18, "ExtraHeadingTarget layout");
static_assert(offsetof(ExtraHeadingTarget, next) == 0x08, "ExtraHeadingTarget layout");
static_assert(offsetof(ExtraHeadingTarget, target) == 0x10, "ExtraHeadingTarget layout");
static_assert(offsetof(ExtraHeadingTarget, pad14) == 0x14, "ExtraHeadingTarget layout");
