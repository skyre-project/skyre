// TESChildCell -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESChildCell.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectCELL;
struct TESChildCell;

struct TESChildCell_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TESChildCell* self, unsigned int flags);
    /* 001 */ TESObjectCELL* (*GetSaveParentCell)(TESChildCell* self);
};
static_assert(sizeof(TESChildCell_vtbl) == 0x10, "TESChildCell vtable");

struct TESChildCell {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESChildCell();                     // slot 000
    virtual TESObjectCELL* GetSaveParentCell();         // slot 001

    // flat union member was: const TESChildCell_vtbl* vtbl;                // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESChildCell* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1402b6290
};

static_assert(sizeof(TESChildCell) == 0x8, "TESChildCell layout");
