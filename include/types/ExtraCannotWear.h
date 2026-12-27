// ExtraCannotWear -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCannotWear.cpp;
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
struct ExtraCannotWear;

struct ExtraCannotWear_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCannotWear* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCannotWear* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCannotWear_vtbl) == 0x18, "ExtraCannotWear vtable");

struct ExtraCannotWear : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCannotWear();                  // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181620

    // flat union member was: const ExtraCannotWear_vtbl* vtbl;             // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraCannotWear* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c400
};

static_assert(sizeof(ExtraCannotWear) == 0x10, "ExtraCannotWear layout");
static_assert(offsetof(ExtraCannotWear, next) == 0x08, "ExtraCannotWear layout");
