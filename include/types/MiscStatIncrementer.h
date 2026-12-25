// MiscStatIncrementer -- layout inferred: the class TEMPLATE MiscStatIncrementer<...>, 18
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/generic/_A0x76ca921f/MiscStatIncrementer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct MiscStatIncrementer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MiscStatIncrementer();              // slot 000 (no vtable struct)

    void* statID;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    int8_t shouldSendUpdateEvent;             // 10  std::int8_t  // src: FO4_PDB +0x10 (old: unk10)
    unsigned char _pad_11[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSEventNotifyControl ProcessEvent();           // sub_14066e4e0
    SKD_METHOD BSEventNotifyControl ProcessEvent_14066e560(); // sub_14066e560
};

static_assert(sizeof(MiscStatIncrementer) == 0x18, "MiscStatIncrementer layout");
static_assert(offsetof(MiscStatIncrementer, statID) == 0x08, "MiscStatIncrementer layout");
static_assert(offsetof(MiscStatIncrementer, shouldSendUpdateEvent) == 0x10, "MiscStatIncrementer layout");
