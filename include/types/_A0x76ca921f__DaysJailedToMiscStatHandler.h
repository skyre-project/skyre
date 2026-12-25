// ?A0x76ca921f::DaysJailedToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<DaysJailed__Event> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<DaysJailed::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<DaysJailed__Event>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct DaysJailed__Event;

struct _A0x76ca921f__DaysJailedToMiscStatHandler;

struct _A0x76ca921f__DaysJailedToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__DaysJailedToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__DaysJailedToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__DaysJailedToMiscStatHandler vtable");

struct _A0x76ca921f__DaysJailedToMiscStatHandler : public BSTEventSinkT<DaysJailed__Event> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__DaysJailedToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const DaysJailed__Event* a_event, BSTEventSourceT<DaysJailed__Event>* a_eventSource) override; // slot 001  retail: sub_14066df20

    // flat union member was: const _A0x76ca921f__DaysJailedToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x76ca921f__DaysJailedToMiscStatHandler) == 0x8, "_A0x76ca921f__DaysJailedToMiscStatHandler layout");
