// BSModelDB::BSModelProcessor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSModelDB__BSModelProcessor.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<BSModelDB::BSModelProcessor>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct BSModelDB__BSModelProcessor;

struct BSModelDB__BSModelProcessor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* PostCreate;  // src: LE_MAP
};
static_assert(sizeof(BSModelDB__BSModelProcessor_vtbl) == 0x10, "BSModelDB__BSModelProcessor vtable");

struct BSModelDB__BSModelProcessor : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSModelDB__BSModelProcessor();      // slot 000
    virtual void PostCreate();                          // slot 001  signature unknown

    // flat union member was: const BSModelDB__BSModelProcessor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSModelDB__BSModelProcessor* Destruct_1401d1840(int flag /* src: GUESS (medium) */); // sub_1401d1840
};

static_assert(sizeof(BSModelDB__BSModelProcessor) == 0x8, "BSModelDB__BSModelProcessor layout");
