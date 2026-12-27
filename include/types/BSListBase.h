// BSListBase -- layout inferred: the class TEMPLATE BSListBase<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSListBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSListBase;

struct BSListBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* NewItem;  // src: FO4_PDB
};
static_assert(sizeof(BSListBase_vtbl) == 0x10, "BSListBase vtable");

struct BSListBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSListBase();                       // slot 000
    virtual void NewItem();                             // slot 001  signature unknown

    // flat union member was: const BSListBase_vtbl* vtbl;                  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSListBase* DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) (bit 0 gates the free call) */); // sub_1404088d0
    SKD_METHOD BSListBase* DeletingDtor_BSTempEffectDebris(unsigned int flags /* src: GUESS (high) */); // sub_1404aa130
};

static_assert(sizeof(BSListBase) == 0x8, "BSListBase layout");
