// SaveLoadMagicCasterVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SaveLoadMagicCasterVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SaveLoadMagicCasterVisitor;

struct SaveLoadMagicCasterVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(SaveLoadMagicCasterVisitor_vtbl) == 0x10, "SaveLoadMagicCasterVisitor vtable");

struct SaveLoadMagicCasterVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SaveLoadMagicCasterVisitor();       // slot 000
    virtual void operator__();                          // slot 001  signature unknown

    // flat union member was: const SaveLoadMagicCasterVisitor_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SaveLoadMagicCasterVisitor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1406bc8c0
};

static_assert(sizeof(SaveLoadMagicCasterVisitor) == 0x8, "SaveLoadMagicCasterVisitor layout");
