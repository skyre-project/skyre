// BSHandleRefObject -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/BSHandleRefObject.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct BSHandleRefObject;

struct BSHandleRefObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSHandleRefObject* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSHandleRefObject* self);
};
static_assert(sizeof(BSHandleRefObject_vtbl) == 0x10, "BSHandleRefObject vtable");

struct BSHandleRefObject : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSHandleRefObject();                // slot 000

    // flat union member was: const BSHandleRefObject_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSHandleRefObject* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1402f8ea0
};

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject layout");
static_assert(offsetof(BSHandleRefObject, _refCount) == 0x08, "BSHandleRefObject layout");
static_assert(offsetof(BSHandleRefObject, unk0C) == 0x0C, "BSHandleRefObject layout");
