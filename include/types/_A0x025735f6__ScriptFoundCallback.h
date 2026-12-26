// ?A0x025735f6::ScriptFoundCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSResource__ArchiveFoundStreamCB at 00, BSTSingletonImplicit (the family header of BSTSingletonImplicit<`anonymous namespace'::ScriptFoundCallback>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__ArchiveFoundStreamCB=0, BSTSingletonImplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__ArchiveFoundStreamCB.h"
#include "types/BSTSingletonImplicit.h"

struct _A0x025735f6__ScriptFoundCallback;

struct _A0x025735f6__ScriptFoundCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(_A0x025735f6__ScriptFoundCallback_vtbl) == 0x10, "_A0x025735f6__ScriptFoundCallback vtable");

struct _A0x025735f6__ScriptFoundCallback : public BSResource__ArchiveFoundStreamCB, public BSTSingletonImplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__ScriptFoundCallback(); // slot 000
    virtual void vf1() override;                        // slot 001  retail: sub_1409eee20

    // flat union member was: const _A0x025735f6__ScriptFoundCallback_vtbl* vtbl; // classhdr: vtable access

    clib::BSSpinLock scriptNamesLock;         // 08  BSSpinLock  // src: GUESS (confidence: high) (spin lock held while a name is inserted into scriptNames)
    clib::BSTScatterTable scriptNames;        // 10  BSTScatterTable  // src: GUESS (confidence: high) (table that InsertScriptName fills with names stripped of .pex)
};

static_assert(sizeof(_A0x025735f6__ScriptFoundCallback) == 0x40, "_A0x025735f6__ScriptFoundCallback layout");
static_assert(offsetof(_A0x025735f6__ScriptFoundCallback, scriptNamesLock) == 0x08, "_A0x025735f6__ScriptFoundCallback layout");
static_assert(offsetof(_A0x025735f6__ScriptFoundCallback, scriptNames) == 0x10, "_A0x025735f6__ScriptFoundCallback layout");
