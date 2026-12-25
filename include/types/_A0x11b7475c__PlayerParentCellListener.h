// ?A0x11b7475c::PlayerParentCellListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BGSActorCellEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSActorCellEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BGSActorCellEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BGSActorCellEvent;

struct _A0x11b7475c__PlayerParentCellListener;

struct _A0x11b7475c__PlayerParentCellListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x11b7475c__PlayerParentCellListener* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x11b7475c__PlayerParentCellListener_vtbl) == 0x10, "_A0x11b7475c__PlayerParentCellListener vtable");

struct _A0x11b7475c__PlayerParentCellListener : public BSTEventSinkT<BGSActorCellEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x11b7475c__PlayerParentCellListener(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSourceT<BGSActorCellEvent>* a_eventSource) override; // slot 001  retail: sub_140527da0

    // flat union member was: const _A0x11b7475c__PlayerParentCellListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x11b7475c__PlayerParentCellListener) == 0x8, "_A0x11b7475c__PlayerParentCellListener layout");
