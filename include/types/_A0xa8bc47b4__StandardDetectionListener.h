// ?A0xa8bc47b4::StandardDetectionListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: DetectionListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at DetectionListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/DetectionListener.h"

struct _A0xa8bc47b4__StandardDetectionListener;

struct _A0xa8bc47b4__StandardDetectionListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xa8bc47b4__StandardDetectionListener* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(_A0xa8bc47b4__StandardDetectionListener* self);
    /* 002 */ void* DetectionUpdated;  // src: LE_MAP
    /* 003 */ void* DetectionListenerAdded;  // src: FO4_PDB
    /* 004 */ void* DetectionListenerRemoved;  // src: FO4_PDB
};
static_assert(sizeof(_A0xa8bc47b4__StandardDetectionListener_vtbl) == 0x28, "_A0xa8bc47b4__StandardDetectionListener vtable");

struct _A0xa8bc47b4__StandardDetectionListener : public DetectionListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa8bc47b4__StandardDetectionListener(); // slot 000
    virtual unsigned DetectionUpdated(ActorKnowledge* knowledge) override; // slot 002  retail: sub_14071de30
    virtual void DetectionListenerAdded(ActorKnowledge* a2) override; // slot 003  retail: sub_14071de10
    virtual void DetectionListenerRemoved(ActorKnowledge* a2) override; // slot 004  retail: sub_14071de20

    // flat union member was: const _A0xa8bc47b4__StandardDetectionListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xa8bc47b4__StandardDetectionListener) == 0x10, "_A0xa8bc47b4__StandardDetectionListener layout");
static_assert(offsetof(_A0xa8bc47b4__StandardDetectionListener, _refCount) == 0x08, "_A0xa8bc47b4__StandardDetectionListener layout");
static_assert(offsetof(_A0xa8bc47b4__StandardDetectionListener, unk0C) == 0x0C, "_A0xa8bc47b4__StandardDetectionListener layout");
