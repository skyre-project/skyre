// BSUIScaleformData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSUIScaleformData.cpp;
// keep it in step with the class file.
// REAL BASES: IUIMessageData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IUIMessageData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IUIMessageData.h"

struct GFxEvent;
struct BSUIScaleformData;

struct BSUIScaleformData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSUIScaleformData* self, unsigned int flags);
};
static_assert(sizeof(BSUIScaleformData_vtbl) == 0x8, "BSUIScaleformData vtable");

struct BSUIScaleformData : public IUIMessageData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSUIScaleformData();                // slot 000

    // flat union member was: const BSUIScaleformData_vtbl* vtbl;           // classhdr: vtable access

    GFxEvent* scaleformEvent;                 // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSUIScaleformData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141169040
};

static_assert(sizeof(BSUIScaleformData) == 0x18, "BSUIScaleformData layout");
static_assert(offsetof(BSUIScaleformData, unk08) == 0x08, "BSUIScaleformData layout");
static_assert(offsetof(BSUIScaleformData, pad0A) == 0x0A, "BSUIScaleformData layout");
static_assert(offsetof(BSUIScaleformData, pad0C) == 0x0C, "BSUIScaleformData layout");
static_assert(offsetof(BSUIScaleformData, scaleformEvent) == 0x10, "BSUIScaleformData layout");
