// ?A0xa6fe82f0::NullCallbackFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IAnimationSetCallbackFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IAnimationSetCallbackFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IAnimationSetCallbackFunctor.h"

struct _A0xa6fe82f0__NullCallbackFunctor;

struct _A0xa6fe82f0__NullCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xa6fe82f0__NullCallbackFunctor* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(_A0xa6fe82f0__NullCallbackFunctor_vtbl) == 0x10, "_A0xa6fe82f0__NullCallbackFunctor vtable");

struct _A0xa6fe82f0__NullCallbackFunctor : public IAnimationSetCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa6fe82f0__NullCallbackFunctor(); // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_140beb630

    // flat union member was: const _A0xa6fe82f0__NullCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xa6fe82f0__NullCallbackFunctor) == 0x8, "_A0xa6fe82f0__NullCallbackFunctor layout");
