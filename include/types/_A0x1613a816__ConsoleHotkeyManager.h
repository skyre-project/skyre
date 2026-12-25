// ?A0x1613a816::ConsoleHotkeyManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<`anonymous namespace'::ConsoleHotkeyManager,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<InputEvent *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct _A0x1613a816__ConsoleHotkeyManager;

struct _A0x1613a816__ConsoleHotkeyManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x1613a816__ConsoleHotkeyManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x1613a816__ConsoleHotkeyManager_vtbl) == 0x10, "_A0x1613a816__ConsoleHotkeyManager vtable");

struct _A0x1613a816__ConsoleHotkeyManager : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x1613a816__ConsoleHotkeyManager(); // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_14090df60

    // flat union member was: const _A0x1613a816__ConsoleHotkeyManager_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x1613a816__ConsoleHotkeyManager) == 0x8, "_A0x1613a816__ConsoleHotkeyManager layout");
