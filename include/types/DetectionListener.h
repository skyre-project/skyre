// DetectionListener -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/DetectionListener.cpp;
// keep it in step with the class file.
// REAL BASES: NiRefObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiRefObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiRefObject.h"

struct DetectionListener;

struct ActorKnowledge;  // classhdr: method type
struct DetectionListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DetectionListener* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(DetectionListener* self);
    /* 002 */ void* DetectionUpdated;  // src: LE_MAP
    /* 003 */ void* DetectionListenerAdded;  // src: FO4_PDB
    /* 004 */ void* DetectionListenerRemoved;  // src: FO4_PDB
};
static_assert(sizeof(DetectionListener_vtbl) == 0x28, "DetectionListener vtable");

struct DetectionListener : public NiRefObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DetectionListener();                // slot 000
    virtual unsigned DetectionUpdated(ActorKnowledge* knowledge); // slot 002  signature: slot_sigs.csv (sigunify)
    virtual void DetectionListenerAdded(ActorKnowledge* a2); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DetectionListenerRemoved(ActorKnowledge* a2); // slot 004  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const DetectionListener_vtbl* vtbl;           // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DetectionListener* DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */);       // sub_14071d190
};

static_assert(sizeof(DetectionListener) == 0x10, "DetectionListener layout");
static_assert(offsetof(DetectionListener, _refCount) == 0x08, "DetectionListener layout");
static_assert(offsetof(DetectionListener, unk0C) == 0x0C, "DetectionListener layout");
