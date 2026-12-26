// ?A0x7816fe07::AddExtraMissingRefIDFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: TESObjectREFRDef__ILinkedReferenceFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESObjectREFRDef__ILinkedReferenceFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESObjectREFRDef__ILinkedReferenceFunctor.h"

struct _A0x7816fe07__AddExtraMissingRefIDFunctor;

struct _A0x7816fe07__AddExtraMissingRefIDFunctor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x7816fe07__AddExtraMissingRefIDFunctor_vtbl) == 0x10, "_A0x7816fe07__AddExtraMissingRefIDFunctor vtable");

struct _A0x7816fe07__AddExtraMissingRefIDFunctor : public TESObjectREFRDef__ILinkedReferenceFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x7816fe07__AddExtraMissingRefIDFunctor(); // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1402f8910

    // flat union member was: const _A0x7816fe07__AddExtraMissingRefIDFunctor_vtbl* vtbl; // classhdr: vtable access

    uint32_t formID;                          // 08  std::uint32_t  // src: GUESS (confidence: high) (set from the form ID and appended to the missing linked ref IDs)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(_A0x7816fe07__AddExtraMissingRefIDFunctor) == 0x10, "_A0x7816fe07__AddExtraMissingRefIDFunctor layout");
static_assert(offsetof(_A0x7816fe07__AddExtraMissingRefIDFunctor, formID) == 0x08, "_A0x7816fe07__AddExtraMissingRefIDFunctor layout");
