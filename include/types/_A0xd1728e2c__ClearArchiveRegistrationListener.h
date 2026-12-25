// ?A0xd1728e2c::ClearArchiveRegistrationListener -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BSResource__ClearArchiveRegistryEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSResource::ClearArchiveRegistryEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSResource__ClearArchiveRegistryEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSResource__ClearArchiveRegistryEvent;

struct _A0xd1728e2c__ClearArchiveRegistrationListener;

struct _A0xd1728e2c__ClearArchiveRegistrationListener_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd1728e2c__ClearArchiveRegistrationListener* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0xd1728e2c__ClearArchiveRegistrationListener_vtbl) == 0x10, "_A0xd1728e2c__ClearArchiveRegistrationListener vtable");

struct _A0xd1728e2c__ClearArchiveRegistrationListener : public BSTEventSinkT<BSResource__ClearArchiveRegistryEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xd1728e2c__ClearArchiveRegistrationListener(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSResource__ClearArchiveRegistryEvent* a_event, BSTEventSourceT<BSResource__ClearArchiveRegistryEvent>* a_eventSource) override; // slot 001  retail: sub_1401b61e0

    // flat union member was: const _A0xd1728e2c__ClearArchiveRegistrationListener_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0xd1728e2c__ClearArchiveRegistrationListener) == 0x8, "_A0xd1728e2c__ClearArchiveRegistrationListener layout");
