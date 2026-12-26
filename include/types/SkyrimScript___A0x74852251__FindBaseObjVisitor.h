// SkyrimScript::?A0x74852251::FindBaseObjVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x74852251__FindBaseObjVisitor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0x74852251__FindBaseObjVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x74852251__FindBaseObjVisitor(); // slot 000 (no vtable struct)

    void* foundObject;                        // 08  // src: GUESS (confidence: high) (set to the entry's object when the unique ID matches)
    uint16_t uniqueID;                        // 10  std::uint16_t  // src: GUESS (confidence: high) (compared with each extra list's unique ID)
    unsigned char _pad_12[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int sub_1409babb0(char* list__p /* src: GUESS (medium) */); // sub_1409babb0
    SKD_METHOD SkyrimScript___A0x74852251__FindBaseObjVisitor* Destruct_1409bb4c0(char deleteFlags /* src: GUESS (medium) */); // sub_1409bb4c0
};

static_assert(sizeof(SkyrimScript___A0x74852251__FindBaseObjVisitor) == 0x18, "SkyrimScript___A0x74852251__FindBaseObjVisitor layout");
static_assert(offsetof(SkyrimScript___A0x74852251__FindBaseObjVisitor, foundObject) == 0x08, "SkyrimScript___A0x74852251__FindBaseObjVisitor layout");
static_assert(offsetof(SkyrimScript___A0x74852251__FindBaseObjVisitor, uniqueID) == 0x10, "SkyrimScript___A0x74852251__FindBaseObjVisitor layout");
