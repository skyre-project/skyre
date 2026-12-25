// ?A0x228dd50f::AutoDoorFadeCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IFadeDoneCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFadeDoneCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFadeDoneCallback.h"

struct _A0x228dd50f__AutoDoorFadeCallback;

struct _A0x228dd50f__AutoDoorFadeCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnFadeComplete;  // src: LE_MAP
};
static_assert(sizeof(_A0x228dd50f__AutoDoorFadeCallback_vtbl) == 0x10, "_A0x228dd50f__AutoDoorFadeCallback vtable");

struct _A0x228dd50f__AutoDoorFadeCallback : public IFadeDoneCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x228dd50f__AutoDoorFadeCallback(); // slot 000
    virtual void OnFadeComplete() override;             // slot 001  retail: sub_140285cf0

    // flat union member was: const _A0x228dd50f__AutoDoorFadeCallback_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x228dd50f__AutoDoorFadeCallback) == 0x10, "_A0x228dd50f__AutoDoorFadeCallback layout");
// inherit.py: sizeof was 0x8, the known prefix; the declared bases end at 0x10
