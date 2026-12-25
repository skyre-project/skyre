// ?A0x76ca921f::ObjectiveStateToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<ObjectiveState__Event> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<ObjectiveState::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<ObjectiveState__Event>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct ObjectiveState__Event;

struct _A0x76ca921f__ObjectiveStateToMiscStatHandler;

struct _A0x76ca921f__ObjectiveStateToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__ObjectiveStateToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__ObjectiveStateToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__ObjectiveStateToMiscStatHandler vtable");

struct _A0x76ca921f__ObjectiveStateToMiscStatHandler : public BSTEventSinkT<ObjectiveState__Event> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__ObjectiveStateToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const ObjectiveState__Event* a_event, BSTEventSourceT<ObjectiveState__Event>* a_eventSource) override; // slot 001  retail: sub_14066dbf0

    // flat union member was: const _A0x76ca921f__ObjectiveStateToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x76ca921f__ObjectiveStateToMiscStatHandler) == 0x8, "_A0x76ca921f__ObjectiveStateToMiscStatHandler layout");
