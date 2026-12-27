// ExtraWornLeft -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraWornLeft.cpp;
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
struct ExtraWornLeft;

struct ExtraWornLeft_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraWornLeft* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraWornLeft* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraWornLeft_vtbl) == 0x18, "ExtraWornLeft vtable");

struct ExtraWornLeft : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraWornLeft();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181610

    // flat union member was: const ExtraWornLeft_vtbl* vtbl;               // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017df40
};

static_assert(sizeof(ExtraWornLeft) == 0x10, "ExtraWornLeft layout");
static_assert(offsetof(ExtraWornLeft, next) == 0x08, "ExtraWornLeft layout");
