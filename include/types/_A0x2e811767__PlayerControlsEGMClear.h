// ?A0x2e811767::PlayerControlsEGMClear -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IAllowEGMCacheClear at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAllowEGMCacheClear=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAllowEGMCacheClear.h"

struct _A0x2e811767__PlayerControlsEGMClear;

struct _A0x2e811767__PlayerControlsEGMClear_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* GetAllowEGMCacheClear;  // src: LE_MAP
};
static_assert(sizeof(_A0x2e811767__PlayerControlsEGMClear_vtbl) == 0x10, "_A0x2e811767__PlayerControlsEGMClear vtable");

struct _A0x2e811767__PlayerControlsEGMClear : public IAllowEGMCacheClear {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x2e811767__PlayerControlsEGMClear(); // slot 000
    virtual void GetAllowEGMCacheClear() override;      // slot 001  retail: sub_14076ac10

    // flat union member was: const _A0x2e811767__PlayerControlsEGMClear_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x2e811767__PlayerControlsEGMClear) == 0x8, "_A0x2e811767__PlayerControlsEGMClear layout");
