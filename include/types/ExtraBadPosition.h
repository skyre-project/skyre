// ExtraBadPosition -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraBadPosition.cpp;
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
struct ExtraBadPosition;

struct ExtraBadPosition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraBadPosition* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraBadPosition* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraBadPosition_vtbl) == 0x18, "ExtraBadPosition vtable");

struct ExtraBadPosition : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraBadPosition();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140189350

    // flat union member was: const ExtraBadPosition_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c370
};

static_assert(sizeof(ExtraBadPosition) == 0x10, "ExtraBadPosition layout");
static_assert(offsetof(ExtraBadPosition, next) == 0x08, "ExtraBadPosition layout");
