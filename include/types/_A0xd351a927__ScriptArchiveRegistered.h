// ?A0xd351a927::ScriptArchiveRegistered -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<BSResource__ArchiveRegisteredEvent> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<BSResource::ArchiveRegisteredEvent>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<BSResource__ArchiveRegisteredEvent>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct BSResource__ArchiveRegisteredEvent;

struct _A0xd351a927__ScriptArchiveRegistered;

struct _A0xd351a927__ScriptArchiveRegistered_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xd351a927__ScriptArchiveRegistered* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0xd351a927__ScriptArchiveRegistered_vtbl) == 0x10, "_A0xd351a927__ScriptArchiveRegistered vtable");

struct _A0xd351a927__ScriptArchiveRegistered : public BSTEventSinkT<BSResource__ArchiveRegisteredEvent> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xd351a927__ScriptArchiveRegistered(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const BSResource__ArchiveRegisteredEvent* a_event, BSTEventSourceT<BSResource__ArchiveRegisteredEvent>* a_eventSource) override; // slot 001  retail: sub_140662c90

    // flat union member was: const _A0xd351a927__ScriptArchiveRegistered_vtbl* vtbl; // classhdr: vtable access

    void* miscArchive;                        // 08  // src: GUESS (confidence: medium) (archive object kept when Skyrim - Misc.bsa is registered)
};

static_assert(sizeof(_A0xd351a927__ScriptArchiveRegistered) == 0x10, "_A0xd351a927__ScriptArchiveRegistered layout");
static_assert(offsetof(_A0xd351a927__ScriptArchiveRegistered, miscArchive) == 0x08, "_A0xd351a927__ScriptArchiveRegistered layout");
