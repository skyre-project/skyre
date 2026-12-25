// ExtraCachedScale -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCachedScale.cpp;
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
struct ExtraCachedScale;

struct ExtraCachedScale_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCachedScale* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCachedScale* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCachedScale_vtbl) == 0x18, "ExtraCachedScale vtable");

struct ExtraCachedScale : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCachedScale();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181770

    // flat union member was: const ExtraCachedScale_vtbl* vtbl;            // classhdr: vtable access

    float refScale;                           // 10
    unsigned char _pad_14[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned char flags /* src: GUESS (high) */);       // sub_14017c3a0
};

static_assert(sizeof(ExtraCachedScale) == 0x18, "ExtraCachedScale layout");
static_assert(offsetof(ExtraCachedScale, next) == 0x08, "ExtraCachedScale layout");
static_assert(offsetof(ExtraCachedScale, refScale) == 0x10, "ExtraCachedScale layout");
