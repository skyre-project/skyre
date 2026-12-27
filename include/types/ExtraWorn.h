// ExtraWorn -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWorn.cpp;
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
struct ExtraWorn;

struct ExtraWorn_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWorn* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWorn* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWorn_vtbl) == 0x18, "ExtraWorn vtable");

struct ExtraWorn : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWorn();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401815b0

    // flat union member was: const ExtraWorn_vtbl* vtbl;                   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017df10
};

static_assert(sizeof(ExtraWorn) == 0x10, "ExtraWorn layout");
static_assert(offsetof(ExtraWorn, next) == 0x08, "ExtraWorn layout");
