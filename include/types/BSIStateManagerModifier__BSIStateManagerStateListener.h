// BSIStateManagerModifier::BSIStateManagerStateListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSIStateManagerModifier/BSIStateManagerModifier__BSIStateManagerStateListener.cpp;
// keep it in step with the class file.
// REAL BASES: hkbStateListener at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbStateListener=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkbStateListener.h"

struct BSIStateManagerModifier__BSIStateManagerStateListener;

struct BSIStateManagerModifier__BSIStateManagerStateListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSIStateManagerModifier__BSIStateManagerStateListener* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(BSIStateManagerModifier__BSIStateManagerStateListener* self);
    /* 002 */ void (*calcContentStatistics)(BSIStateManagerModifier__BSIStateManagerStateListener* self, void* collector, void* class_);
    /* 003 */ void* onEnterImplementation;
    /* 004 */ void* onUpdateImplementation;
    /* 005 */ void* onExitImplementation;
    /* 006 */ void* clone;
};
static_assert(sizeof(BSIStateManagerModifier__BSIStateManagerStateListener_vtbl) == 0x38, "BSIStateManagerModifier__BSIStateManagerStateListener vtable");

struct BSIStateManagerModifier__BSIStateManagerStateListener : public hkbStateListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSIStateManagerModifier__BSIStateManagerStateListener(); // slot 000
    virtual void onEnterImplementation() override;      // slot 003  retail: sub_140bb2d00
    virtual void clone() override;                      // slot 006  retail: sub_140bb2ce0

    // flat union member was: const BSIStateManagerModifier__BSIStateManagerStateListener_vtbl* vtbl; // classhdr: vtable access

    void* stateManager;                       // 10  // src: EXE +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSIStateManagerModifier__BSIStateManagerStateListener* Destruct_140bafbb0(unsigned flags /* src: GUESS (medium) */); // sub_140bafbb0
    SKD_METHOD BSIStateManagerModifier__BSIStateManagerStateListener* AddRefAndReturnSelf(); // sub_140bb2ce0
    SKD_METHOD long long onEnterImplementation_b2d00(long long* arContext /* name src: FO4_PDB */, long long arStateMachine /* name src: FO4_PDB */); // sub_140bb2d00
};

static_assert(sizeof(BSIStateManagerModifier__BSIStateManagerStateListener) == 0x18, "BSIStateManagerModifier__BSIStateManagerStateListener layout");
static_assert(offsetof(BSIStateManagerModifier__BSIStateManagerStateListener, memSizeAndFlags) == 0x08, "BSIStateManagerModifier__BSIStateManagerStateListener layout");
static_assert(offsetof(BSIStateManagerModifier__BSIStateManagerStateListener, referenceCount) == 0x0A, "BSIStateManagerModifier__BSIStateManagerStateListener layout");
static_assert(offsetof(BSIStateManagerModifier__BSIStateManagerStateListener, stateManager) == 0x10, "BSIStateManagerModifier__BSIStateManagerStateListener layout");
