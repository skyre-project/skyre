// SkyrimScript::?A0x967a6c5b::FindAttachedObjectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor(); // slot 000 (no vtable struct)

    clib::BSFixedString scriptTypeName;       // 08  BSFixedString  // src: GUESS (confidence: medium) (string compared with each script type name up the parent chain)
    void* foundObject;                        // 10  // src: GUESS (confidence: high) (receives a counted reference to the object whose type chain matches)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned sub_1409c0a40(char* chain /* src: GUESS (medium) */); // sub_1409c0a40
    SKD_METHOD SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor* Destruct_1409c0bb0(unsigned int flags /* src: GUESS (low) */); // sub_1409c0bb0
};

static_assert(sizeof(SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor) == 0x18, "SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor, scriptTypeName) == 0x08, "SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor layout");
static_assert(offsetof(SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor, foundObject) == 0x10, "SkyrimScript___A0x967a6c5b__FindAttachedObjectFunctor layout");
