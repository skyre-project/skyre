// ?A0xf5b877cc::FadeThenFastTravelCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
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

struct _A0xf5b877cc__FadeThenFastTravelCallback;

struct _A0xf5b877cc__FadeThenFastTravelCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnFadeComplete;  // src: LE_MAP
};
static_assert(sizeof(_A0xf5b877cc__FadeThenFastTravelCallback_vtbl) == 0x10, "_A0xf5b877cc__FadeThenFastTravelCallback vtable");

struct _A0xf5b877cc__FadeThenFastTravelCallback : public IFadeDoneCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf5b877cc__FadeThenFastTravelCallback(); // slot 000
    virtual void OnFadeComplete() override;             // slot 001  retail: sub_14099fac0

    // flat union member was: const _A0xf5b877cc__FadeThenFastTravelCallback_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_10[0x8];
};

static_assert(sizeof(_A0xf5b877cc__FadeThenFastTravelCallback) == 0x18, "_A0xf5b877cc__FadeThenFastTravelCallback layout");
static_assert(offsetof(_A0xf5b877cc__FadeThenFastTravelCallback, _refCount) == 0x08, "_A0xf5b877cc__FadeThenFastTravelCallback layout");
