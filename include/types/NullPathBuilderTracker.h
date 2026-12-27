// NullPathBuilderTracker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NullPathBuilderTracker.cpp, src/game/ai/combat/NullPathBuilderTracker.cpp;
// keep it in step with the class file.
// REAL BASES: IPathBuilderTracker at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<NullPathBuilderTracker>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathBuilderTracker=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathBuilderTracker.h"
#include "types/BSTSingletonImplicit.h"

struct NullPathBuilderTracker;

struct NullPathBuilderTracker_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* TrackMessageWithPathingLocation;  // src: FO4_PDB
    /* 002 */ void* TrackMessage;  // src: FO4_PDB
};
static_assert(sizeof(NullPathBuilderTracker_vtbl) == 0x18, "NullPathBuilderTracker vtable");

struct NullPathBuilderTracker : public IPathBuilderTracker, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NullPathBuilderTracker();           // slot 000
    virtual void TrackMessageWithPathingLocation(void* a2, uint32_t a3, char* a4, char* a5) override; // slot 001  retail: sub_141204550
    virtual void TrackMessage(uint32_t a2, char* a3, char* a4) override; // slot 002  retail: sub_141204560

    // flat union member was: const NullPathBuilderTracker_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NullPathBuilderTracker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411cc270
};

static_assert(sizeof(NullPathBuilderTracker) == 0x8, "NullPathBuilderTracker layout");
