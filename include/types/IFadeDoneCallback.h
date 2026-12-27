// IFadeDoneCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IFadeDoneCallback.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct IFadeDoneCallback;

struct IFadeDoneCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnFadeComplete;  // src: LE_MAP
};
static_assert(sizeof(IFadeDoneCallback_vtbl) == 0x10, "IFadeDoneCallback vtable");

struct IFadeDoneCallback : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IFadeDoneCallback();                // slot 000
    virtual void OnFadeComplete();                      // slot 001  signature unknown

    // flat union member was: const IFadeDoneCallback_vtbl* vtbl;           // classhdr: vtable access

    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IFadeDoneCallback* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1402857c0
};

static_assert(sizeof(IFadeDoneCallback) == 0x10, "IFadeDoneCallback layout");
static_assert(offsetof(IFadeDoneCallback, _refCount) == 0x08, "IFadeDoneCallback layout");
