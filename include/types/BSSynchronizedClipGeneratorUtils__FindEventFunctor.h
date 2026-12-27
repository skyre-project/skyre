// BSSynchronizedClipGeneratorUtils::FindEventFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSSynchronizedClipGeneratorUtils__FindEventFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSynchronizedClipGeneratorUtils__FindEventFunctor;

struct BSSynchronizedClipGeneratorUtils__FindEventFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* DoEventLookup;  // src: LE_MAP
};
static_assert(sizeof(BSSynchronizedClipGeneratorUtils__FindEventFunctor_vtbl) == 0x10, "BSSynchronizedClipGeneratorUtils__FindEventFunctor vtable");

struct BSSynchronizedClipGeneratorUtils__FindEventFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSSynchronizedClipGeneratorUtils__FindEventFunctor(); // slot 000
    virtual void DoEventLookup();                       // slot 001  signature unknown

    // flat union member was: const BSSynchronizedClipGeneratorUtils__FindEventFunctor_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSSynchronizedClipGeneratorUtils__FindEventFunctor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140bbcfe0
};

static_assert(sizeof(BSSynchronizedClipGeneratorUtils__FindEventFunctor) == 0x8, "BSSynchronizedClipGeneratorUtils__FindEventFunctor layout");
