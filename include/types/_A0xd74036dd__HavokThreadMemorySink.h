// ?A0xd74036dd::HavokThreadMemorySink -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BSThreadEvent__ThreadEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSThreadEvent::ThreadEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSThreadEvent__ThreadEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSThreadEvent__ThreadEvent;

struct _A0xd74036dd__HavokThreadMemorySink;

struct _A0xd74036dd__HavokThreadMemorySink_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd74036dd__HavokThreadMemorySink* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0xd74036dd__HavokThreadMemorySink_vtbl) == 0x10, "_A0xd74036dd__HavokThreadMemorySink vtable");

struct _A0xd74036dd__HavokThreadMemorySink : public BSTEventSinkT<BSThreadEvent__ThreadEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xd74036dd__HavokThreadMemorySink(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSThreadEvent__ThreadEvent* a_event, BSTEventSourceT<BSThreadEvent__ThreadEvent>* a_eventSource) override; // slot 001  retail: sub_141095d60

    // flat union member was: const _A0xd74036dd__HavokThreadMemorySink_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xd74036dd__HavokThreadMemorySink) == 0x8, "_A0xd74036dd__HavokThreadMemorySink layout");
