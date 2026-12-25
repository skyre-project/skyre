// ?A0xa6fe82f0::EmptyCallbackFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0xa6fe82f0__EmptyCallbackFunctor;

struct _A0xa6fe82f0__EmptyCallbackFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xa6fe82f0__EmptyCallbackFunctor* self, unsigned int flags);
    /* 001 */ void* DoAnimationSetLoadedCallback;  // src: LE_MAP
};
static_assert(sizeof(_A0xa6fe82f0__EmptyCallbackFunctor_vtbl) == 0x10, "_A0xa6fe82f0__EmptyCallbackFunctor vtable");

struct _A0xa6fe82f0__EmptyCallbackFunctor : public IAnimationSetCallbackFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa6fe82f0__EmptyCallbackFunctor(); // slot 000
    virtual void DoAnimationSetLoadedCallback(uint32_t a2, void* a3) override; // slot 001  retail: sub_140be7130

    // flat union member was: const _A0xa6fe82f0__EmptyCallbackFunctor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xa6fe82f0__EmptyCallbackFunctor) == 0x8, "_A0xa6fe82f0__EmptyCallbackFunctor layout");
