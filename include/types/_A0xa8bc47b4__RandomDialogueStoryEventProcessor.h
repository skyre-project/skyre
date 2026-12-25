// ?A0xa8bc47b4::RandomDialogueStoryEventProcessor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BGSEventProcessedEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BGSEventProcessedEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BGSEventProcessedEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BGSEventProcessedEvent;

struct _A0xa8bc47b4__RandomDialogueStoryEventProcessor;

struct _A0xa8bc47b4__RandomDialogueStoryEventProcessor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xa8bc47b4__RandomDialogueStoryEventProcessor* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0xa8bc47b4__RandomDialogueStoryEventProcessor_vtbl) == 0x10, "_A0xa8bc47b4__RandomDialogueStoryEventProcessor vtable");

struct _A0xa8bc47b4__RandomDialogueStoryEventProcessor : public BSTEventSinkT<BGSEventProcessedEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xa8bc47b4__RandomDialogueStoryEventProcessor(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BGSEventProcessedEvent* a_event, BSTEventSourceT<BGSEventProcessedEvent>* a_eventSource) override; // slot 001  retail: sub_1406f0030

    // flat union member was: const _A0xa8bc47b4__RandomDialogueStoryEventProcessor_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xa8bc47b4__RandomDialogueStoryEventProcessor) == 0x8, "_A0xa8bc47b4__RandomDialogueStoryEventProcessor layout");
