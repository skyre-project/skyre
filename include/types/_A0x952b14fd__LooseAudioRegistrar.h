// ?A0x952b14fd::LooseAudioRegistrar -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BSResource__NameFoundEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSResource::NameFoundEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSResource__NameFoundEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSResource__NameFoundEvent;

struct _A0x952b14fd__LooseAudioRegistrar;

struct _A0x952b14fd__LooseAudioRegistrar_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x952b14fd__LooseAudioRegistrar* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x952b14fd__LooseAudioRegistrar_vtbl) == 0x10, "_A0x952b14fd__LooseAudioRegistrar vtable");

struct _A0x952b14fd__LooseAudioRegistrar : public BSTEventSinkT<BSResource__NameFoundEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x952b14fd__LooseAudioRegistrar(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSResource__NameFoundEvent* a_event, BSTEventSourceT<BSResource__NameFoundEvent>* a_eventSource) override; // slot 001  retail: sub_140559e30

    // flat union member was: const _A0x952b14fd__LooseAudioRegistrar_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x952b14fd__LooseAudioRegistrar) == 0x8, "_A0x952b14fd__LooseAudioRegistrar layout");
