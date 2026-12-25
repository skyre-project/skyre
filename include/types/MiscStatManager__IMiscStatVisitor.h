// MiscStatManager::IMiscStatVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MiscStatManager__IMiscStatVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MiscStatManager__IMiscStatVisitor;

struct MiscStatManager__IMiscStatVisitor_vtbl {
    /* 000 */ void* Visit;  // src: LE_MAP
};
static_assert(sizeof(MiscStatManager__IMiscStatVisitor_vtbl) == 0x8, "MiscStatManager__IMiscStatVisitor vtable");

struct MiscStatManager__IMiscStatVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MiscStatManager__IMiscStatVisitor(); // slot 000

    // flat union member was: const MiscStatManager__IMiscStatVisitor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_14024a510();                    // sub_14024a510
};

static_assert(sizeof(MiscStatManager__IMiscStatVisitor) == 0x8, "MiscStatManager__IMiscStatVisitor layout");
