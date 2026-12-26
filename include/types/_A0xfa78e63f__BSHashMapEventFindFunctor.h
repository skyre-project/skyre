// ?A0xfa78e63f::BSHashMapEventFindFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSSynchronizedClipGeneratorUtils__FindEventFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSSynchronizedClipGeneratorUtils__FindEventFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSSynchronizedClipGeneratorUtils__FindEventFunctor.h"

struct _A0xfa78e63f__BSHashMapEventFindFunctor;

struct _A0xfa78e63f__BSHashMapEventFindFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoEventLookup;  // src: LE_MAP
};
static_assert(sizeof(_A0xfa78e63f__BSHashMapEventFindFunctor_vtbl) == 0x10, "_A0xfa78e63f__BSHashMapEventFindFunctor vtable");

struct _A0xfa78e63f__BSHashMapEventFindFunctor : public BSSynchronizedClipGeneratorUtils__FindEventFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xfa78e63f__BSHashMapEventFindFunctor(); // slot 000
    virtual void DoEventLookup() override;              // slot 001  retail: sub_140bda0f0

    // flat union member was: const _A0xfa78e63f__BSHashMapEventFindFunctor_vtbl* vtbl; // classhdr: vtable access

    void* eventMap;                           // 08  // src: GUESS (confidence: medium) (hash table searched by the event name)
};

static_assert(sizeof(_A0xfa78e63f__BSHashMapEventFindFunctor) == 0x10, "_A0xfa78e63f__BSHashMapEventFindFunctor layout");
static_assert(offsetof(_A0xfa78e63f__BSHashMapEventFindFunctor, eventMap) == 0x08, "_A0xfa78e63f__BSHashMapEventFindFunctor layout");
