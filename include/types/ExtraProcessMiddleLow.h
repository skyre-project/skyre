// ExtraProcessMiddleLow -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraProcessMiddleLow.cpp;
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
struct ExtraProcessMiddleLow;

struct ExtraProcessMiddleLow_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraProcessMiddleLow* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraProcessMiddleLow* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraProcessMiddleLow_vtbl) == 0x18, "ExtraProcessMiddleLow vtable");

struct ExtraProcessMiddleLow : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraProcessMiddleLow();            // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140156270

    // flat union member was: const ExtraProcessMiddleLow_vtbl* vtbl;       // classhdr: vtable access

    uint32_t refCount;                        // 10  std::uint32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402d3960
};

static_assert(sizeof(ExtraProcessMiddleLow) == 0x18, "ExtraProcessMiddleLow layout");
static_assert(offsetof(ExtraProcessMiddleLow, next) == 0x08, "ExtraProcessMiddleLow layout");
static_assert(offsetof(ExtraProcessMiddleLow, refCount) == 0x10, "ExtraProcessMiddleLow layout");
static_assert(offsetof(ExtraProcessMiddleLow, pad14) == 0x14, "ExtraProcessMiddleLow layout");
