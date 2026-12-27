// BSList -- layout inferred: the class TEMPLATE BSList<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSList.cpp;
// keep it in step with the class file.
// REAL BASES: BSPointerListBase (the family header of BSPointerListBase<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPointerListBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPointerListBase.h"

struct BSList;

struct BSList_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* NewItem;  // src: FO4_PDB
};
static_assert(sizeof(BSList_vtbl) == 0x10, "BSList vtable");

struct BSList : public BSPointerListBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSList();                           // slot 000

    // flat union member was: const BSList_vtbl* vtbl;                      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSList* DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) */); // sub_140408890
    SKD_METHOD BSList* DeletingDtor_BSTempEffectDebris(unsigned char flag /* src: GUESS (high) */); // sub_1404aa200
};

static_assert(sizeof(BSList) == 0x20, "BSList layout");
static_assert(offsetof(BSList, head) == 0x08, "BSList layout");
static_assert(offsetof(BSList, tail) == 0x10, "BSList layout");
static_assert(offsetof(BSList, count) == 0x18, "BSList layout");
