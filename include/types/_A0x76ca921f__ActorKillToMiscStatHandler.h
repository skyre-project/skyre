// ?A0x76ca921f::ActorKillToMiscStatHandler -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSTEventSink<ActorKill__Event> (the class template BSTEventSinkT of types/BSTEvent.h; RTTI: BSTEventSink<ActorKill::Event>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTEventSink<ActorKill__Event>=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTEvent.h"

struct ActorKill__Event;

struct _A0x76ca921f__ActorKillToMiscStatHandler;

struct _A0x76ca921f__ActorKillToMiscStatHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x76ca921f__ActorKillToMiscStatHandler* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(_A0x76ca921f__ActorKillToMiscStatHandler_vtbl) == 0x10, "_A0x76ca921f__ActorKillToMiscStatHandler vtable");

struct _A0x76ca921f__ActorKillToMiscStatHandler : public BSTEventSinkT<ActorKill__Event> {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x76ca921f__ActorKillToMiscStatHandler(); // slot 000
    virtual BSEventNotifyControl ProcessEvent(const ActorKill__Event* a_event, BSTEventSourceT<ActorKill__Event>* a_eventSource) override; // slot 001  retail: sub_14066cfa0

    // flat union member was: const _A0x76ca921f__ActorKillToMiscStatHandler_vtbl* vtbl; // classhdr: vtable access

    uint8_t hasCountedKill;                   // 08  std::uint8_t  // src: GUESS (confidence: medium) (cleared per kill event, set once a kill statistic is raised)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(_A0x76ca921f__ActorKillToMiscStatHandler) == 0x10, "_A0x76ca921f__ActorKillToMiscStatHandler layout");
static_assert(offsetof(_A0x76ca921f__ActorKillToMiscStatHandler, hasCountedKill) == 0x08, "_A0x76ca921f__ActorKillToMiscStatHandler layout");
